// ============================================================
// forwarding_sva.sv : Assertion group 2 (data forwarding)
// ------------------------------------------------------------
// FWD_01: EX/MEM forwarding to operand A
// FWD_02: EX/MEM forwarding to operand B
// FWD_03: MEM/WB forwarding to operand A
// FWD_04: MEM/WB forwarding to operand B
// FWD_05: EX/MEM priority over MEM/WB for operand A
// FWD_06: EX/MEM priority over MEM/WB for operand B
// FWD_07: No forwarding from/to x0
// FWD_08: No forwarding when there is no dependency
// FWD_09: No forwarding for an invalid ID/EX entry
// FWD_10: Operand A value is the expected source (datapath mux)
// FWD_11: Operand B value is the expected source (datapath mux)
// FWD_12: Select encoding 2'b11 is never used
// FWD_13: Load data is never forwarded from EX/MEM
//
// Plan mapping: FWD_01..09 = A03.1/A03.2, FWD_10/11 = A03.5,
//               FWD_12 = A03.3, FWD_13 = A03.4, FWD_07 = A01.
// ============================================================

`define FWD_ASSERT(NAME, ANTECEDENT, CONSEQUENT, MSG) \
  NAME: assert property (@(posedge clk) disable iff (!out_of_reset) \
        (ANTECEDENT) |-> (CONSEQUENT)) \
    else $fatal(1, MSG); \
  NAME``_vac: cover property (@(posedge clk) disable iff (!out_of_reset) \
        (ANTECEDENT));

module forwarding_sva (
    input logic        clk,
    input logic        rst_n,

    // Consumer (ID/EX)
    input logic        idex_valid,
    input logic [4:0]  idex_rs1_addr,
    input logic [4:0]  idex_rs2_addr,
    input logic [31:0] idex_rs1_data,
    input logic [31:0] idex_rs2_data,

    // Producer in EX/MEM. Raw valid and reg_write are passed separately
    // so this checker does not share the DUT's own gating expression.
    input logic        exmem_valid,
    input logic        exmem_reg_write,
    input logic        exmem_is_load,
    input logic [4:0]  exmem_rd_addr,
    input logic [31:0] exmem_fwd_data,

    // Producer in MEM/WB
    input logic        memwb_valid,
    input logic        memwb_reg_write,
    input logic [4:0]  memwb_rd_addr,
    input logic [31:0] memwb_wb_data,

    // Hazard unit outputs
    input logic [1:0]  fwd_a_sel,
    input logic [1:0]  fwd_b_sel,

    // Operands after the forwarding muxes inside ex_stage
    input logic [31:0] ex_rs1_fwd,
    input logic [31:0] ex_rs2_fwd
);

  // Mirrors the DUT's asynchronous reset (see pipeline_sva.sv).
  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)
      out_of_reset <= 1'b0;
    else
      out_of_reset <= 1'b1;
  end

  // Dependency detection (independent recomputation)
  logic exmem_match_a, exmem_match_b;
  logic memwb_match_a, memwb_match_b;

  assign exmem_match_a =
      idex_valid &&
      exmem_valid && exmem_reg_write &&
      (exmem_rd_addr != 5'd0) &&
      (exmem_rd_addr == idex_rs1_addr);

  assign exmem_match_b =
      idex_valid &&
      exmem_valid && exmem_reg_write &&
      (exmem_rd_addr != 5'd0) &&
      (exmem_rd_addr == idex_rs2_addr);

  assign memwb_match_a =
      idex_valid &&
      memwb_valid && memwb_reg_write &&
      (memwb_rd_addr != 5'd0) &&
      (memwb_rd_addr == idex_rs1_addr);

  assign memwb_match_b =
      idex_valid &&
      memwb_valid && memwb_reg_write &&
      (memwb_rd_addr != 5'd0) &&
      (memwb_rd_addr == idex_rs2_addr);

  // ================= FWD_01 =================
  // EX/MEM must forward to operand A when rs1 depends on EX/MEM.
  `FWD_ASSERT(FWD_01_exmem_to_operand_a,
      exmem_match_a,
      fwd_a_sel == 2'b01,
      "FWD_01: EX/MEM forwarding to operand A failed")

  // ================= FWD_02 =================
  `FWD_ASSERT(FWD_02_exmem_to_operand_b,
      exmem_match_b,
      fwd_b_sel == 2'b01,
      "FWD_02: EX/MEM forwarding to operand B failed")

  // ================= FWD_03 =================
  // MEM/WB is selected only when EX/MEM does not match.
  `FWD_ASSERT(FWD_03_memwb_to_operand_a,
      memwb_match_a && !exmem_match_a,
      fwd_a_sel == 2'b10,
      "FWD_03: MEM/WB forwarding to operand A failed")

  // ================= FWD_04 =================
  `FWD_ASSERT(FWD_04_memwb_to_operand_b,
      memwb_match_b && !exmem_match_b,
      fwd_b_sel == 2'b10,
      "FWD_04: MEM/WB forwarding to operand B failed")

  // ================= FWD_05 =================
  // When both stages match rs1, EX/MEM has priority.
  `FWD_ASSERT(FWD_05_exmem_priority_a,
      exmem_match_a && memwb_match_a,
      fwd_a_sel == 2'b01,
      "FWD_05: EX/MEM priority over MEM/WB failed for operand A")

  // ================= FWD_06 =================
  `FWD_ASSERT(FWD_06_exmem_priority_b,
      exmem_match_b && memwb_match_b,
      fwd_b_sel == 2'b01,
      "FWD_06: EX/MEM priority over MEM/WB failed for operand B")

  // ================= FWD_07 =================
  // Register x0 is constant zero and must never be forwarded.
  `FWD_ASSERT(FWD_07a_no_forward_x0_a,
      idex_valid && (idex_rs1_addr == 5'd0),
      fwd_a_sel == 2'b00,
      "FWD_07a: forwarding selected for source register x0 (rs1)")

  `FWD_ASSERT(FWD_07b_no_forward_x0_b,
      idex_valid && (idex_rs2_addr == 5'd0),
      fwd_b_sel == 2'b00,
      "FWD_07b: forwarding selected for source register x0 (rs2)")

  // ================= FWD_08 =================
  // No dependency on either forwarding stage -> no forwarding.
  `FWD_ASSERT(FWD_08a_no_dependency_a,
      idex_valid && !exmem_match_a && !memwb_match_a,
      fwd_a_sel == 2'b00,
      "FWD_08a: operand A forwarded without a dependency")

  `FWD_ASSERT(FWD_08b_no_dependency_b,
      idex_valid && !exmem_match_b && !memwb_match_b,
      fwd_b_sel == 2'b00,
      "FWD_08b: operand B forwarded without a dependency")

  // ================= FWD_09 =================
  // Invalid ID/EX entry must not request forwarding. This holds today
  // because flushed/bubble slots have rs1/rs2 = x0. If a later change
  // stops zeroing those fields, this check will flag it.
  `FWD_ASSERT(FWD_09_invalid_idex_no_forwarding,
      !idex_valid,
      (fwd_a_sel == 2'b00) && (fwd_b_sel == 2'b00),
      "FWD_09: forwarding selected for an invalid ID/EX entry")

  // ================= FWD_10 / FWD_11 =================
  // The selects can be right while the mux in ex_stage is wrong, so
  // check the operand value itself against the expected source.
  `FWD_ASSERT(FWD_10_operand_a_value,
      idex_valid,
      ex_rs1_fwd == (exmem_match_a ? exmem_fwd_data :
                     memwb_match_a ? memwb_wb_data  : idex_rs1_data),
      "FWD_10: operand A value does not match the expected forwarding source")

  `FWD_ASSERT(FWD_11_operand_b_value,
      idex_valid,
      ex_rs2_fwd == (exmem_match_b ? exmem_fwd_data :
                     memwb_match_b ? memwb_wb_data  : idex_rs2_data),
      "FWD_11: operand B value does not match the expected forwarding source")

  // ================= FWD_12 =================
  // Only 00, 01, 10 are legal select encodings.
  `FWD_ASSERT(FWD_12a_select_a_legal,
      1'b1,
      fwd_a_sel != 2'b11,
      "FWD_12a: illegal select encoding 2'b11 on operand A")

  `FWD_ASSERT(FWD_12b_select_b_legal,
      1'b1,
      fwd_b_sel != 2'b11,
      "FWD_12b: illegal select encoding 2'b11 on operand B")

  // ================= FWD_13 =================
  // Load data is not available in EX/MEM. If a consumer ever sits in EX
  // while its producing load is in MEM, the load-use stall failed.
  `FWD_ASSERT(FWD_13_no_exmem_forward_from_load,
      exmem_match_a || exmem_match_b,
      !exmem_is_load,
      "FWD_13: EX/MEM match on a load (load-use stall missed)")

endmodule : forwarding_sva

`undef FWD_ASSERT

// ============================================================
// Bind forwarding checker to core_top.
// ============================================================
bind core_top forwarding_sva u_forwarding_sva (
    .clk            (clk),
    .rst_n          (rst_n),

    .idex_valid     (idex_valid_q),
    .idex_rs1_addr  (idex_rs1_addr_q),
    .idex_rs2_addr  (idex_rs2_addr_q),
    .idex_rs1_data  (idex_rs1_q),
    .idex_rs2_data  (idex_rs2_q),

    .exmem_valid    (exmem_valid_q),
    .exmem_reg_write(exmem_ctrl_q.reg_write),
    .exmem_is_load  (exmem_ctrl_q.mem_read),
    .exmem_rd_addr  (exmem_rd_addr_q),
    .exmem_fwd_data (exmem_fwd_data),

    .memwb_valid    (memwb_valid_q),
    .memwb_reg_write(memwb_ctrl_q.reg_write),
    .memwb_rd_addr  (memwb_rd_addr_q),
    .memwb_wb_data  (memwb_wb_data_q),

    .fwd_a_sel      (fwd_a_sel),
    .fwd_b_sel      (fwd_b_sel),

    .ex_rs1_fwd     (ex_stage_inst.rs1_fwd),
    .ex_rs2_fwd     (ex_stage_inst.rs2_fwd)
);
