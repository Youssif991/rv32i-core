// ============================================================
// tlb.sv — Phase 3: fully-associative TLB + single-level walker
// ------------------------------------------------------------
// * ENTRIES (default 8), 4 KB pages, true-LRU replacement
// * Hit: combinational, 0 stall cycles
// * Miss: 4 stall cycles (1 detect + 3 walk), hardware walker
// * Page table: internal 64-entry identity table (V, R/W/X);
//   VPNs beyond the table are also identity-mapped
// * Permission bits are stored but not enforced per access type
// * hit_count_q counts hit CYCLES (includes pipeline stalls);
//   tb_core derives the hit rate from accesses and miss_count_q
// ============================================================
module tlb #(
    parameter int ENTRIES   = 8,
    parameter int PAGE_BITS = 12  // 4 KB pages
) (
    input  logic        clk,
    input  logic        rst_n,

    // Translation lookup
    input  logic        lookup_valid,
    input  logic [31:0] vaddr,
    output logic        tlb_hit,
    output logic [31:0] paddr,

    // Refill interface (from hardware page walker or software fill)
    input  logic        refill_en,
    input  logic [31-PAGE_BITS:0] refill_vpn,
    input  logic [31-PAGE_BITS:0] refill_ppn
);

  localparam int VPN_W        = 32 - PAGE_BITS;
  localparam int IDX_W        = (ENTRIES > 1)      ? $clog2(ENTRIES)      : 1;
  localparam int WALK_LATENCY = 3;   // S_WALK cycles per miss
  localparam int WALK_CNT_W   = (WALK_LATENCY > 1) ? $clog2(WALK_LATENCY) : 1;
  localparam int PT_ENTRIES   = 64;  // Single-level page table depth
  localparam int PT_IDX_W     = (PT_ENTRIES > 1)   ? $clog2(PT_ENTRIES)   : 1;

  typedef enum logic [1:0] {
    S_IDLE  = 2'd0,
    S_WALK  = 2'd1,
    S_FAULT = 2'd2
  } state_e;

  // TLB storage arrays & single-level page table
  logic             valid_q   [ENTRIES];
  logic [VPN_W-1:0] vpn_q     [ENTRIES];
  logic [VPN_W-1:0] ppn_q     [ENTRIES];
  logic [2:0]       perm_q    [ENTRIES]; // {X, W, R}
  logic [IDX_W-1:0] lru_age_q [ENTRIES]; // 0 = MRU, ENTRIES-1 = LRU
  logic [31:0]      pt_mem    [0:PT_ENTRIES-1];

  initial begin
    for (int p = 0; p < PT_ENTRIES; p++) begin
      pt_mem[p] = {VPN_W'(p), {(PAGE_BITS - 4){1'b0}}, 4'b1111}; // V=1, RWX=111
    end
  end

  // Walker FSM & performance counters
  state_e                state_q;
  logic [VPN_W-1:0]      miss_vpn_q;
  logic [WALK_CNT_W-1:0] walk_cnt_q;
  logic                  just_refilled_q;
  logic [31:0]           hit_count_q;
  logic [31:0]           miss_count_q;
  logic [31:0]           evict_count_q;

  // Address split
  logic [VPN_W-1:0]     req_vpn;
  logic [PAGE_BITS-1:0] req_offset;
  assign req_vpn    = vaddr[31:PAGE_BITS];
  assign req_offset = vaddr[PAGE_BITS-1:0];

  // Parallel fully-associative CAM lookup
  logic             hit_found;
  logic [IDX_W-1:0] hit_idx;
  logic [VPN_W-1:0] hit_ppn;

  always_comb begin
    hit_found = 1'b0;
    hit_idx   = '0;
    hit_ppn   = '0;
    for (int i = 0; i < ENTRIES; i++) begin
      if (valid_q[i] && (|perm_q[i]) && (vpn_q[i] == req_vpn)) begin
        hit_found = 1'b1;
        hit_idx   = IDX_W'(i);
        hit_ppn   = ppn_q[i];
      end
    end
  end

  // Translation & fault outputs
  logic tlb_fault;
  assign tlb_hit   = (state_q == S_IDLE)  && lookup_valid && hit_found;
  assign paddr     = tlb_hit ? {hit_ppn, req_offset} : 32'd0;
  assign tlb_fault = (state_q == S_FAULT) && lookup_valid && (req_vpn == miss_vpn_q);

  // Victim selection (highest LRU age = lowest invalid slot first, else true LRU)
  // and external-refill target slot (updates existing VPN in place to prevent duplicates)
  logic [IDX_W-1:0] victim_idx;
  logic [IDX_W-1:0] refill_idx;

  always_comb begin
    victim_idx = '0;
    for (int i = 0; i < ENTRIES; i++) begin
      if (lru_age_q[i] == IDX_W'(ENTRIES - 1)) begin
        victim_idx = IDX_W'(i);
      end
    end

    refill_idx = victim_idx;
    for (int i = 0; i < ENTRIES; i++) begin
      if (valid_q[i] && (vpn_q[i] == refill_vpn)) begin
        refill_idx = IDX_W'(i);
      end
    end
  end

  // Single-level page table read
  logic [31:0]      pte_word;
  logic             pte_ok;
  logic [VPN_W-1:0] pte_ppn;
  logic [2:0]       pte_perm;

  assign pte_word = (miss_vpn_q < VPN_W'(PT_ENTRIES)) ? pt_mem[miss_vpn_q[PT_IDX_W-1:0]]
                    : {miss_vpn_q, {(PAGE_BITS - 4){1'b0}}, 4'b1111};
  assign pte_ok   = pte_word[0] && (|pte_word[3:1]);
  assign pte_ppn  = pte_word[31:PAGE_BITS];
  assign pte_perm = pte_word[3:1];

  // Unified LRU promotion control
  logic             lru_en;
  logic [IDX_W-1:0] lru_idx;
  logic [IDX_W-1:0] lru_old_age;

  always_comb begin
    lru_en  = 1'b0;
    lru_idx = '0;
    if (refill_en) begin
      lru_en  = 1'b1;
      lru_idx = refill_idx;
    end else if ((state_q == S_WALK) && (walk_cnt_q == '0) && pte_ok) begin
      lru_en  = 1'b1;
      lru_idx = victim_idx;
    end else if (tlb_hit) begin
      lru_en  = 1'b1;
      lru_idx = hit_idx;
    end
    lru_old_age = lru_age_q[lru_idx];
  end

  // Sequential FSM, storage, LRU & counters
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      state_q         <= S_IDLE;
      miss_vpn_q      <= '0;
      walk_cnt_q      <= '0;
      just_refilled_q <= 1'b0;
      hit_count_q     <= 32'd0;
      miss_count_q    <= 32'd0;
      evict_count_q   <= 32'd0;
      for (int i = 0; i < ENTRIES; i++) begin
        valid_q[i]   <= 1'b0;
        vpn_q[i]     <= '0;
        ppn_q[i]     <= '0;
        perm_q[i]    <= 3'b000;
        lru_age_q[i] <= IDX_W'(ENTRIES - 1 - i); // Slot 0 starts oldest -> filled first
      end
    end else begin
      if (lru_en) begin
        for (int i = 0; i < ENTRIES; i++) begin
          if (IDX_W'(i) == lru_idx)
            lru_age_q[i] <= '0;
          else if (lru_age_q[i] < lru_old_age)
            lru_age_q[i] <= lru_age_q[i] + IDX_W'(1);
        end
      end

      if (refill_en) begin
        if (valid_q[refill_idx] && (vpn_q[refill_idx] != refill_vpn))
          evict_count_q <= evict_count_q + 32'd1;
        valid_q[refill_idx] <= 1'b1;
        vpn_q[refill_idx]   <= refill_vpn;
        ppn_q[refill_idx]   <= refill_ppn;
        perm_q[refill_idx]  <= 3'b111;
        state_q             <= S_IDLE;
        walk_cnt_q          <= '0;
        just_refilled_q     <= lookup_valid && (req_vpn == refill_vpn);
      end else begin
        unique case (state_q)
          S_IDLE: begin
            if (!lookup_valid) begin
              just_refilled_q <= 1'b0;
            end else if (tlb_hit) begin
              if (!just_refilled_q)
                hit_count_q <= hit_count_q + 32'd1;
              just_refilled_q <= 1'b0;
            end else begin
              state_q         <= S_WALK;
              miss_vpn_q      <= req_vpn;
              walk_cnt_q      <= WALK_CNT_W'(WALK_LATENCY - 1);
              miss_count_q    <= miss_count_q + 32'd1;
              just_refilled_q <= 1'b0;
            end
          end

          S_WALK: begin
            if (walk_cnt_q == '0) begin
              if (pte_ok) begin
                if (valid_q[victim_idx])
                  evict_count_q <= evict_count_q + 32'd1;
                valid_q[victim_idx] <= 1'b1;
                vpn_q[victim_idx]   <= miss_vpn_q;
                ppn_q[victim_idx]   <= pte_ppn;
                perm_q[victim_idx]  <= pte_perm;
                just_refilled_q     <= 1'b1;
                state_q             <= S_IDLE;
              end else begin
                just_refilled_q <= 1'b0;
                state_q         <= S_FAULT;
              end
            end else begin
              walk_cnt_q <= walk_cnt_q - WALK_CNT_W'(1);
            end
          end

          S_FAULT: begin
            if (!lookup_valid || (req_vpn != miss_vpn_q))
              state_q <= S_IDLE;
          end

          default: state_q <= S_IDLE;
        endcase
      end
    end
  end

  // Invariant assertions (Verilator --assert)
  `ifndef SYNTHESIS
  always_ff @(posedge clk) begin
    int n_match;
    n_match = 0;
    for (int i = 0; i < ENTRIES; i++) begin
      if (valid_q[i] && (vpn_q[i] == req_vpn))
        n_match++;
    end
    assert (n_match <= 1)
      else $error("TLB invariant violated: duplicate VPN 0x%05h", req_vpn);
    assert (!(tlb_hit && tlb_fault))
      else $error("TLB invariant violated: simultaneous tlb_hit and tlb_fault");
  end
  `endif

endmodule : tlb
