// ============================================================
// mem_stage.sv — Data memory stage with D-TLB + D-Cache.
// ============================================================
module mem_stage import rv32i_pkg::*; #(
    parameter bit CACHE_ENABLE = 1'b1
) (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        pipe_stall,   // Global stall (icache_stall || dcache_stall)
    input  logic        valid,
    input  ctrl_t       ctrl,
    input  logic [31:0] alu_result,   // Byte virtual address
    input  logic [31:0] store_data,
    output logic [31:0] mem_rdata,
    output logic        dcache_stall  // D-Cache or D-TLB stall
);

  logic mem_op;
  assign mem_op = valid && (ctrl.mem_read || ctrl.mem_write);

  // Track whether the current EX/MEM instruction has already completed its
  // D-Cache access while an I-Cache stall freezes the pipeline.
  logic        dmem_done_q;
  logic [31:0] dmem_rdata_q;
  logic        dmem_active;
  assign dmem_active = mem_op && !dmem_done_q;

  // ---- Phase 3: D-TLB (teammate hook; stub identity-maps vaddr -> paddr) ----
  logic        dtlb_hit;
  logic [31:0] dtlb_paddr;

  tlb #(.ENTRIES(8), .PAGE_BITS(12)) dtlb_inst (
      .clk         (clk),
      .rst_n       (rst_n),
      .lookup_valid(dmem_active),
      .vaddr       (alu_result),
      .tlb_hit     (dtlb_hit),
      .paddr       (dtlb_paddr),
      .refill_en   (1'b0),
      .refill_vpn  ('0),
      .refill_ppn  ('0)
  );

  // ---- Phase 3: Data Cache (direct-mapped, 256 B, write-through/allocate) ----
  logic        dcache_req_valid;
  logic [31:0] dcache_rdata;
  logic        dcache_ready;

  logic        dmem_req_valid;
  logic        dmem_req_we;
  logic [31:0] dmem_req_addr;
  logic [31:0] dmem_req_wdata;
  logic [31:0] dmem_rdata_raw;

  assign dcache_req_valid = CACHE_ENABLE && dmem_active && dtlb_hit;

  cache #(.NUM_SETS(16), .BLOCK_SIZE(16), .ASSOC(1)) dcache_inst (
      .clk           (clk),
      .rst_n         (rst_n),
      .req_valid     (dcache_req_valid),
      .req_we        (ctrl.mem_write),
      .req_addr      (dtlb_paddr),
      .req_wdata     (store_data),
      .req_size      (ctrl.mem_size),
      .resp_rdata    (dcache_rdata),
      .resp_ready    (dcache_ready),
      .mem_req_valid (dmem_req_valid),
      .mem_req_we    (dmem_req_we),
      .mem_req_addr  (dmem_req_addr),
      .mem_req_wdata (dmem_req_wdata),
      .mem_resp_rdata(dmem_rdata_raw),
      .mem_resp_ready(1'b1)
  );

  // Backing data memory:
  //   CACHE_ENABLE=1: word-aligned 32-bit reads/writes driven by dcache_inst
  //   CACHE_ENABLE=0: direct byte/half/word access (ideal-memory baseline)
  logic [31:0] dmem_addr_mux;
  logic [31:0] dmem_wdata_mux;
  logic        dmem_we_mux;
  logic [1:0]  dmem_size_mux;
  logic        dmem_uns_mux;

  assign dmem_addr_mux  = CACHE_ENABLE ? dmem_req_addr  : dtlb_paddr;
  assign dmem_wdata_mux = CACHE_ENABLE ? dmem_req_wdata : store_data;
  assign dmem_we_mux    = CACHE_ENABLE ? (dmem_req_valid && dmem_req_we)
                                       : (dmem_active && dtlb_hit && ctrl.mem_write);
  assign dmem_size_mux  = CACHE_ENABLE ? 2'b10 : ctrl.mem_size;
  assign dmem_uns_mux   = CACHE_ENABLE ? 1'b1  : ctrl.mem_unsigned;

  dmem #(.BYTES(16384)) dmem_inst (
      .clk        (clk),
      .addr       (dmem_addr_mux),
      .wdata      (dmem_wdata_mux),
      .we         (dmem_we_mux),
      .size       (dmem_size_mux),
      .is_unsigned(dmem_uns_mux),
      .rdata      (dmem_rdata_raw)
  );

  // Sign / zero extension for cached sub-word loads (cache returns zero-extended)
  logic [31:0] dcache_rdata_ext;
  always_comb begin
    unique case (ctrl.mem_size)
      2'b00: dcache_rdata_ext = ctrl.mem_unsigned
                                ? {24'd0, dcache_rdata[7:0]}
                                : {{24{dcache_rdata[7]}}, dcache_rdata[7:0]};
      2'b01: dcache_rdata_ext = ctrl.mem_unsigned
                                ? {16'd0, dcache_rdata[15:0]}
                                : {{16{dcache_rdata[15]}}, dcache_rdata[15:0]};
      default: dcache_rdata_ext = dcache_rdata;
    endcase
  end

  logic [31:0] current_rdata;
  assign current_rdata = CACHE_ENABLE ? dcache_rdata_ext : dmem_rdata_raw;

  // Stall when D-TLB misses or (when enabled) D-Cache misses
  logic dtlb_stall;
  assign dtlb_stall   = dmem_active && !dtlb_hit;
  assign dcache_stall = dtlb_stall || (dcache_req_valid && !dcache_ready);

  // If this memory op completed while the pipeline is still frozen by I-Cache,
  // latch its result and suppress re-issuing the request until !pipe_stall.
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      dmem_done_q  <= 1'b0;
      dmem_rdata_q <= 32'd0;
    end else if (!pipe_stall) begin
      dmem_done_q  <= 1'b0;
    end else if (dmem_active && !dcache_stall) begin
      dmem_done_q  <= 1'b1;
      dmem_rdata_q <= current_rdata;
    end
  end

  assign mem_rdata = dmem_done_q ? dmem_rdata_q : current_rdata;

endmodule : mem_stage
