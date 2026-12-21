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

module pipeline_sva import rv32i_pkg::*; #(
    parameter int W_IFID  = 1+32+32+1+32,
    parameter int W_IDEX  = 1+4*32+15+$bits(ctrl_t)+1+32,
    parameter int W_EXMEM = 1+$bits(ctrl_t)+3*32+5,
    parameter int W_MEMWB = 1+$bits(ctrl_t)+6*32+5
) (
    input logic  clk,
    input logic  rst_n,

    // Pipeline valid bits
    input logic  ifid_valid,
    input logic  idex_valid,
    input logic  exmem_valid,
    input logic  memwb_valid,
    input logic  redirect_ex,
    input logic  exception_ex,
    // Control bundles
    input ctrl_t idex_ctrl,
    input ctrl_t exmem_ctrl,
    input ctrl_t memwb_ctrl,

    // Hazard bubble request (combinational, from hazard_unit)
    input logic  bubble_ex,

    // Actual write-enables at the storage elements
    input logic  dmem_we,   // data memory write enable
    input logic  rf_we  ,    // register file write enable
    input logic [31:0] if_pc,
    input logic [31:0] ifid_instr,
    input logic [31:0] ifid_pc,
    input logic [31:0] idex_pc,
    input logic [31:0] exmem_pc4,
    input logic [4:0]  idex_rs1_addr, idex_rs2_addr, idex_rd_addr,
    input logic        stall_id,
    input logic        jump_taken_ex, mispredict_ex, target_misaligned_ex,
    input logic [W_IFID-1:0]  ifid_pack,
    input logic [W_IDEX-1:0]  idex_pack,
    input logic [W_EXMEM-1:0] exmem_pack,
    input logic [W_MEMWB-1:0] memwb_pack,
    // regfile (x0 checks)
    input logic [4:0]  rf_rs1_addr, rf_rs2_addr, rf_rd_addr,
    input logic [31:0] rf_rs1_data, rf_rs2_data,
    // Global memory stall (icache_stall || dcache_stall)
    input logic  pipe_stall   
);

  // ---------------- one-cycle-ago copies ----------------
  // Same asynchronous, active-low reset as the DUT registers they track.
  // out_of_reset is 0 while rst_n is low and becomes 1 at the first
  // clock edge that the DUT registers see with rst_n high, so it
  // changes on exactly the same edge as the DUT pipeline registers.

  logic ifid_valid_q1, bubble_q1, out_of_reset;
  logic stall_q1;
  logic reset_sampled_q1;                                 
  logic redirect_adv_q1, exc_adv_q1;
  logic [W_IFID-1:0]  ifid_pack_q1;   logic [W_IDEX-1:0]  idex_pack_q1;
  logic [W_EXMEM-1:0] exmem_pack_q1;  logic [W_MEMWB-1:0] memwb_pack_q1;
  logic [31:0] if_pc_q1, ifid_pc_q1, idex_pc_q1;
  logic idex_valid_q1, exc_q1, adv_q1, ifid_load_q1, idex_load_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
        ifid_valid_q1 <= 1'b0;
        bubble_q1     <= 1'b0;
        stall_q1      <= 1'b0;
        out_of_reset  <= 1'b0;
        redirect_adv_q1 <= 1'b0;
        exc_adv_q1 <= 1'b0;
        if_pc_q1 <= 32'd0; 
        ifid_pc_q1 <= 32'd0; 
        idex_pc_q1 <= 32'd0;
        ifid_pack_q1 <= '0; 
        idex_pack_q1 <= '0;
        exmem_pack_q1 <= '0;
        memwb_pack_q1 <= '0;
        adv_q1 <= 1'b0;
        ifid_load_q1 <= 1'b0;
        idex_load_q1 <= 1'b0;
        reset_sampled_q1 <= 1'b0;

    end else begin
        ifid_valid_q1 <= ifid_valid;
        bubble_q1     <= bubble_ex && !pipe_stall;   // only arm if the pipeline advances
        stall_q1      <= pipe_stall;
        out_of_reset  <= 1'b1;
        reset_sampled_q1 <= 1'b1;
        redirect_adv_q1 <= redirect_ex  && !pipe_stall;
        exc_adv_q1      <= exception_ex && !pipe_stall;
        ifid_pack_q1 <= ifid_pack;  idex_pack_q1 <= idex_pack;
        exmem_pack_q1 <= exmem_pack; memwb_pack_q1 <= memwb_pack;
        if_pc_q1 <= if_pc; ifid_pc_q1 <= ifid_pc; idex_pc_q1 <= idex_pc;
        idex_valid_q1 <= idex_valid;  exc_q1 <= exception_ex;
        adv_q1       <= !pipe_stall;
        ifid_load_q1 <= !pipe_stall && !redirect_ex && !stall_id;
        idex_load_q1 <= !pipe_stall && !redirect_ex && !bubble_ex;
    end
  end

  // ================= PIPE_01 =================
  // ID/EX registers sample IF/ID every cycle, so an invalid IF/ID
  // slot must leave ID/EX invalid with an all-zero control bundle.
  // (The decoder happily decodes the NOP sitting in a flushed IF/ID;
  // the valid-gated mux in core_top is what keeps it inert.)
  `PIPE_ASSERT(PIPE_01_invalid_ifid_no_idex_ctrl,
      !ifid_valid_q1 && !stall_q1,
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


    // ================= SQ_01 / SQ_02 =================
    // A redirect (mispredict / trap) in cycle t kills the wrong-path
    // instructions in IF/ID and ID/EX by t+1.
  `PIPE_ASSERT(SQ_01_redirect_squashes_younger,
      redirect_adv_q1,
      !ifid_valid && !idex_valid && (idex_ctrl == '0),
      "SQ_01: redirect did not squash IF/ID and ID/EX")

  // The faulting instruction itself must not advance into MEM/WB.
  `PIPE_ASSERT(SQ_02_exception_squashes_faulting_instr,
      exc_adv_q1,
      !exmem_valid && (exmem_ctrl == '0),
      "SQ_02: faulting instruction advanced into EX/MEM")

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
  // ---- reset completeness (extends PIPE_06) ----
  PIPE_06c_reset_state: assert property (@(posedge clk)
      (!out_of_reset && reset_sampled_q1) |->
        (if_pc == 32'd0 &&
         ifid_instr == 32'h0000_0013 &&
         !dmem_we &&
         !rf_we &&
         !redirect_ex))
    else $fatal(1, "PIPE_06c: reset state incomplete (pc/NOP/we/redirect)");

  PIPE_06c_vac: cover property (@(posedge clk)
      !out_of_reset && reset_sampled_q1);

  // ---- invalid ID/EX: inert addresses, cannot redirect or trap ----
  `PIPE_ASSERT(PIPE_07_invalid_idex_addrs_zero, !idex_valid,
      idex_rs1_addr == 5'd0 && idex_rs2_addr == 5'd0 && idex_rd_addr == 5'd0,
      "PIPE_07: invalid ID/EX has non-zero register addresses")
  `PIPE_ASSERT(PIPE_08_invalid_idex_no_redirect_or_trap, !idex_valid,
      !jump_taken_ex && !mispredict_ex && !exception_ex &&
      !target_misaligned_ex && !redirect_ex,
      "PIPE_08: invalid ID/EX produced a jump, mispredict, trap or redirect")

  // ---- full freeze: every stage register holds on a global stall ----
  `PIPE_ASSERT(PIPE_09_freeze_on_stall, stall_q1,
      ifid_pack == ifid_pack_q1 && idex_pack == idex_pack_q1 &&
      exmem_pack == exmem_pack_q1 && memwb_pack == memwb_pack_q1 &&
      if_pc == if_pc_q1,
      "PIPE_09: a pipeline register changed during a global stall")

  // ---- stage-to-stage conservation (no dup / no drop) ----
  `PIPE_ASSERT(CONS_01_ifid_gets_fetch_pc, ifid_load_q1,
      ifid_valid && ifid_pc == if_pc_q1,
      "CONS_01: IF/ID did not load the previous fetch PC")
  `PIPE_ASSERT(CONS_02_idex_copies_ifid, idex_load_q1,
      (idex_valid == ifid_valid_q1) && (!idex_valid || idex_pc == ifid_pc_q1),
      "CONS_02: ID/EX is not a copy of IF/ID")
  `PIPE_ASSERT(CONS_03_exmem_copies_idex, adv_q1,
      (exmem_valid == (idex_valid_q1 && !exc_q1)) &&
      (!exmem_valid || exmem_pc4 == idex_pc_q1 + 32'd4),
      "CONS_03: EX/MEM is not the squash-filtered copy of ID/EX")
  // MEM/WB conservation is MEM_10 (memory_sva). wb_rd_we gating is MEM_02a/b.

  // ---- x0 hardwired zero (incl. same-cycle write to rd==0) ----
  `PIPE_ASSERT(X0_01_rs1_x0, rf_rs1_addr == 5'd0, rf_rs1_data == 32'd0,
      "X0_01: reading x0 via rs1 returned non-zero")
  `PIPE_ASSERT(X0_02_rs2_x0, rf_rs2_addr == 5'd0, rf_rs2_data == 32'd0,
      "X0_02: reading x0 via rs2 returned non-zero")
  `PIPE_ASSERT(X0_03_write_x0_then_read, rf_we && rf_rd_addr == 5'd0 &&
      (rf_rs1_addr == 5'd0 || rf_rs2_addr == 5'd0),
      (rf_rs1_addr != 5'd0 || rf_rs1_data == 32'd0) &&
      (rf_rs2_addr != 5'd0 || rf_rs2_data == 32'd0),
      "X0_03: write to x0 leaked into a same-cycle x0 read")

`ifndef VERILATOR
  // 4-state guard (non-Verilator simulators only)
  `PIPE_ASSERT(X_01_no_unknowns, 1'b1,
      !$isunknown({ifid_valid, idex_valid, exmem_valid, memwb_valid,
                   bubble_ex, redirect_ex, rf_we, dmem_we, if_pc}),
      "X_01: X/Z on a control output")
`endif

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
    .rf_we      (id_stage_inst.regfile_inst.rd_we),    // fallback: wb_rd_we
    .redirect_ex  (redirect_ex),
    .exception_ex (exception_ex),
    .pipe_stall (pipe_stall),
    .if_pc(if_pc),
    .ifid_instr(ifid_instr_q), 
    .ifid_pc(ifid_pc_q),
    .idex_pc(idex_pc_q), 
    .exmem_pc4(exmem_pc4_q),
    .idex_rs1_addr(idex_rs1_addr_q), 
    .idex_rs2_addr(idex_rs2_addr_q),
    .idex_rd_addr(idex_rd_addr_q), 
    .stall_id(stall_id),
    .jump_taken_ex(jump_taken_ex), 
    .mispredict_ex(mispredict_ex),
    .target_misaligned_ex(target_misaligned_ex),
    .ifid_pack({ifid_valid_q, ifid_pc_q, ifid_instr_q, ifid_pred_taken_q, ifid_pred_target_q}),
    .idex_pack({idex_valid_q, idex_pc_q, idex_rs1_q, idex_rs2_q, idex_imm_q,
                idex_rs1_addr_q, idex_rs2_addr_q, idex_rd_addr_q, idex_ctrl_q,
                idex_pred_taken_q, idex_pred_target_q}),
    .exmem_pack({exmem_valid_q, exmem_ctrl_q, exmem_alu_result_q,
                 exmem_store_data_q, exmem_pc4_q, exmem_rd_addr_q}),
    .memwb_pack({memwb_valid_q, memwb_ctrl_q, memwb_alu_result_q, memwb_mem_rdata_q,
                 memwb_pc4_q, memwb_rd_addr_q, memwb_store_addr_q,
                 memwb_store_data_q, memwb_wb_data_q}),
    .rf_rs1_addr(id_stage_inst.regfile_inst.rs1_addr),
    .rf_rs2_addr(id_stage_inst.regfile_inst.rs2_addr),
    .rf_rd_addr (id_stage_inst.regfile_inst.rd_addr),
    .rf_rs1_data(id_stage_inst.regfile_inst.rs1_data),
    .rf_rs2_data(id_stage_inst.regfile_inst.rs2_data)
);
