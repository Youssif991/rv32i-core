// ============================================================
// pipeline_sva.sv : Assertion group 1 (pipeline validity)
// ------------------------------------------------------------
// Attached to core_top with `bind` (bottom of this file), so no
// RTL file is edited.
//
//   PIPE_01  Invalid IF/ID   -> cannot create active ID/EX controls
//   PIPE_02  Invalid ID/EX   -> control bundle must be zero
//   PIPE_03  Invalid EX/MEM  -> cannot write memory
//   PIPE_04  Invalid MEM/WB  -> cannot write register file
//   PIPE_05  Bubble          -> ID/EX becomes invalid and inert
//   PIPE_06  Reset           -> pipeline valid bits (and ctrl) clear
//
// Plan mapping: PIPE_01..04 = A02, PIPE_05 = A05, PIPE_06 = reset.
//
// Style notes
//  * Every checker is paired with a cover property on its
//    antecedent, so a "passing" assertion that never triggered
//    (vacuous pass) is visible in the coverage report.
//  * Registered copies (*_q1) express "one cycle ago" without
//    $past, which keeps this portable across Verilator 5.x. They use
//    the same asynchronous active-low reset as the DUT.
//  * rst_n is only ever used asynchronously here. Checks are masked
//    by `out_of_reset`, a flop that mirrors the DUT reset, instead of
//    reading rst_n synchronously (which trips SYNCASYNCNET).
//  * If your Verilator rejects `|->`, change the macro body to
//    (!(ANTECEDENT) || (CONSEQUENT)); nothing else needs to change.
// ============================================================

`define PIPE_ASSERT(NAME, ANTECEDENT, CONSEQUENT, MSG) \
  NAME: assert property (@(posedge clk) disable iff (!out_of_reset) \
        (ANTECEDENT) |-> (CONSEQUENT)) \
    else $fatal(1, MSG); \
  NAME``_vac: cover property (@(posedge clk) disable iff (!out_of_reset) (ANTECEDENT));

module pipeline_sva import rv32i_pkg::*; (
    input logic  clk,
    input logic  rst_n,

    // Pipeline valid bits
    input logic  ifid_valid,
    input logic  idex_valid,
    input logic  exmem_valid,
    input logic  memwb_valid,

    // Control bundles
    input ctrl_t idex_ctrl,
    input ctrl_t exmem_ctrl,
    input ctrl_t memwb_ctrl,

    // Hazard bubble request (combinational, from hazard_unit)
    input logic  bubble_ex,

    // Actual write-enables at the storage elements
    input logic  dmem_we,   // data memory write enable
    input logic  rf_we      // register file write enable
);

  // ---------------- one-cycle-ago copies ----------------
  // Same asynchronous, active-low reset as the DUT registers they track.
  // out_of_reset is 0 while rst_n is low and becomes 1 at the first
  // clock edge that the DUT registers see with rst_n high, so it
  // changes on exactly the same edge as the DUT pipeline registers.
  logic ifid_valid_q1, bubble_q1, out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      ifid_valid_q1 <= 1'b0;
      bubble_q1     <= 1'b0;
      out_of_reset  <= 1'b0;
    end else begin
      ifid_valid_q1 <= ifid_valid;
      bubble_q1     <= bubble_ex;
      out_of_reset  <= 1'b1;
    end
  end

  // ================= PIPE_01 =================
  // ID/EX registers sample IF/ID every cycle, so an invalid IF/ID
  // slot must leave ID/EX invalid with an all-zero control bundle.
  // (The decoder happily decodes the NOP sitting in a flushed IF/ID;
  // the valid-gated mux in core_top is what keeps it inert.)
  `PIPE_ASSERT(PIPE_01_invalid_ifid_no_idex_ctrl,
      !ifid_valid_q1,
      !idex_valid && (idex_ctrl == '0),
      "PIPE_01: invalid IF/ID slot produced a valid or active ID/EX entry")

  // ================= PIPE_02 =================
  `PIPE_ASSERT(PIPE_02_invalid_idex_ctrl_zero,
      !idex_valid,
      idex_ctrl == '0,
      "PIPE_02: ID/EX is invalid but its control bundle is not zero")

  // ================= PIPE_03 =================
  `PIPE_ASSERT(PIPE_03a_invalid_exmem_no_dmem_write,
      !exmem_valid,
      !dmem_we,
      "PIPE_03a: invalid EX/MEM slot is writing data memory")

  `PIPE_ASSERT(PIPE_03b_invalid_exmem_ctrl_zero,
      !exmem_valid,
      exmem_ctrl == '0,
      "PIPE_03b: EX/MEM is invalid but its control bundle is not zero")

  // ================= PIPE_04 =================
  `PIPE_ASSERT(PIPE_04a_invalid_memwb_no_rf_write,
      !memwb_valid,
      !rf_we,
      "PIPE_04a: invalid MEM/WB slot is writing the register file")

  `PIPE_ASSERT(PIPE_04b_invalid_memwb_ctrl_zero,
      !memwb_valid,
      memwb_ctrl == '0,
      "PIPE_04b: MEM/WB is invalid but its control bundle is not zero")

  // ================= PIPE_05 =================
  // A hazard bubble requested in cycle t must show up in cycle t+1
  // as an invalid, all-zero ID/EX slot.
  `PIPE_ASSERT(PIPE_05_bubble_makes_idex_invalid,
      bubble_q1,
      !idex_valid && (idex_ctrl == '0),
      "PIPE_05: bubble_ex did not turn ID/EX into an invalid, inert slot")

  // ================= PIPE_06 =================
  // The DUT reset is asynchronous, so the pipeline registers clear as
  // soon as rst_n falls and no clock edge is needed. While out_of_reset
  // is 0 (reset held, or reset just released and the first active edge
  // not yet taken) every valid bit and control bundle must be clear.
  // No `disable iff`: this property is about reset itself.
  PIPE_06a_reset_clears_valid: assert property (@(posedge clk)
      !out_of_reset |->
        (!ifid_valid && !idex_valid && !exmem_valid && !memwb_valid))
    else $fatal(1, "PIPE_06a: a pipeline valid bit is set during reset");

  PIPE_06b_reset_clears_ctrl: assert property (@(posedge clk)
      !out_of_reset |->
        ((idex_ctrl == '0) && (exmem_ctrl == '0) && (memwb_ctrl == '0)))
    else $fatal(1, "PIPE_06b: a control bundle is non-zero during reset");

  PIPE_06_vac: cover property (@(posedge clk) !out_of_reset);

endmodule : pipeline_sva

`undef PIPE_ASSERT

// ============================================================
// Bind: one instance of pipeline_sva inside every core_top.
// Port expressions are resolved in core_top's scope.
// If your Verilator version rejects the dotted paths in the last
// two connections, use the commented fallbacks instead.
// ============================================================
bind core_top pipeline_sva u_pipeline_sva (
    .clk        (clk),
    .rst_n      (rst_n),

    .ifid_valid (ifid_valid_q),
    .idex_valid (idex_valid_q),
    .exmem_valid(exmem_valid_q),
    .memwb_valid(memwb_valid_q),

    .idex_ctrl  (idex_ctrl_q),
    .exmem_ctrl (exmem_ctrl_q),
    .memwb_ctrl (memwb_ctrl_q),

    .bubble_ex  (bubble_ex),

    .dmem_we    (mem_stage_inst.dmem_inst.we),         // fallback: exmem_valid_q && exmem_ctrl_q.mem_write
    .rf_we      (id_stage_inst.regfile_inst.rd_we)     // fallback: wb_rd_we
);
