// ============================================================
// if_stage.sv — Program counter + I-TLB + I-Cache + instruction fetch.
// ============================================================
module if_stage #(
    parameter bit CACHE_ENABLE = 1'b1
) (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        stall,          // Hold PC (Phase 1 load-use stall)
    input  logic        dcache_stall,   // Phase 3: D-Cache/D-TLB miss active
    input  logic        pipe_stall,     // Phase 3: global memory stall freeze
    input  logic        pc_sel_jump,    // 1 = redirect PC (from EX)
    input  logic [31:0] pc_jump_target,
    input  logic        pred_taken,     // Phase 2: BHT/BTB says taken
    input  logic [31:0] pred_target,    //          predicted target
    output logic [31:0] pc_out,
    output logic [31:0] instr_out,
    output logic        icache_stall    // Phase 3: I-Cache or I-TLB stall
);

  logic [31:0] pc_q, pc_d;

  // Suppress starting/counting a fetch when IF will be flushed or held by
  // load-use or D-Cache stall (prevents wrong-path pollution & double hits).
  logic fetch_req_valid;
  assign fetch_req_valid = !pc_sel_jump && !stall && !dcache_stall;

  // ---- Phase 3: I-TLB (teammate hook; stub identity-maps vaddr -> paddr) ----
  logic        itlb_hit;
  logic [31:0] if_paddr;

  tlb #(.ENTRIES(8), .PAGE_BITS(12)) itlb_inst (
      .clk         (clk),
      .rst_n       (rst_n),
      .lookup_valid(fetch_req_valid),
      .vaddr       (pc_q),
      .tlb_hit     (itlb_hit),
      .paddr       (if_paddr),
      .refill_en   (1'b0),
      .refill_vpn  ('0),
      .refill_ppn  ('0)
  );

  // ---- Phase 3: Instruction Cache (direct-mapped, 256 B) ----
  logic        icache_req_valid;
  logic [31:0] icache_rdata;
  logic        icache_ready;

  logic        imem_req_valid;
  logic        imem_req_we;
  logic [31:0] imem_req_addr;
  logic [31:0] imem_req_wdata;
  logic [31:0] imem_rdata;

  assign icache_req_valid = CACHE_ENABLE && fetch_req_valid && itlb_hit;

  cache #(.NUM_SETS(16), .BLOCK_SIZE(16), .ASSOC(1)) icache_inst (
      .clk           (clk),
      .rst_n         (rst_n),
      .req_valid     (icache_req_valid),
      .req_we        (1'b0),
      .req_addr      (if_paddr),
      .req_wdata     (32'd0),
      .req_size      (2'b10),
      .resp_rdata    (icache_rdata),
      .resp_ready    (icache_ready),
      .mem_req_valid (imem_req_valid),
      .mem_req_we    (imem_req_we),
      .mem_req_addr  (imem_req_addr),
      .mem_req_wdata (imem_req_wdata),
      .mem_resp_rdata(imem_rdata),
      .mem_resp_ready(1'b1)
  );

  // Backing instruction memory (instance name kept for tb_core $readmemh)
  logic [31:0] imem_addr_mux;
  assign imem_addr_mux = CACHE_ENABLE ? imem_req_addr : if_paddr;

  imem #(.DEPTH(4096)) imem_inst (
      .addr (imem_addr_mux),
      .rdata(imem_rdata)
  );

  // Stall if I-TLB misses or (when enabled) I-Cache misses
  logic itlb_stall;
  assign itlb_stall   = fetch_req_valid && !itlb_hit;
  assign icache_stall = itlb_stall || (icache_req_valid && !icache_ready);

  // Next-PC logic
  always_comb begin
    if (pc_sel_jump)     pc_d = pc_jump_target;   // EX redirect wins
    else if (pred_taken) pc_d = pred_target;      // predicted taken
    else                 pc_d = pc_q + 32'd4;
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)           pc_q <= 32'd0;
    else if (pipe_stall)  pc_q <= pc_q;           // Global memory stall wins
    else if (pc_sel_jump) pc_q <= pc_jump_target; // Redirect overrides load-use stall
    else if (!stall)      pc_q <= pc_d;
  end

  assign pc_out    = pc_q;
  assign instr_out = CACHE_ENABLE ? icache_rdata : imem_rdata;

endmodule : if_stage
