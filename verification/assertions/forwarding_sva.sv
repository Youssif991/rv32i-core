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

module forwarding_sva import rv32i_pkg::*; (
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
    input logic [31:0] ex_rs2_fwd,
    input logic        pipe_stall, exception_ex, redirect_ex, bubble_ex,
    input logic        idex_is_store,
    input logic [31:0] exmem_store_data, exmem_alu_result, exmem_pc4,
    input logic        exmem_is_jump,
    input logic        wb_rd_we,
    input logic [4:0]  wb_rd_addr, id_rs1_addr, id_rs2_addr,
    input logic [31:0] wb_rd_data,
    input logic        ifid_valid,
    input alu_op_e     alu_op,
    input logic        opa_is_pc, opb_is_imm,
    input logic [31:0] idex_pc, idex_imm, ex_alu_result
);

  // Mirrors the DUT's asynchronous reset (see pipeline_sva.sv).
  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)
      out_of_reset <= 1'b0;
    else
      out_of_reset <= 1'b1;
  end

  logic store_q1, byp_a_q1, byp_b_q1;
  logic [31:0] rs2_fwd_q1, wb_data_q1;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin store_q1<=0; byp_a_q1<=0; byp_b_q1<=0; rs2_fwd_q1<=0; wb_data_q1<=0; end
    else begin
      store_q1   <= idex_valid && idex_is_store && !pipe_stall;
      rs2_fwd_q1 <= ex_rs2_fwd;
      byp_a_q1   <= wb_rd_we && wb_rd_addr != 5'd0 && wb_rd_addr == id_rs1_addr &&
                    ifid_valid && !redirect_ex && !bubble_ex && !pipe_stall;
      byp_b_q1   <= wb_rd_we && wb_rd_addr != 5'd0 && wb_rd_addr == id_rs2_addr &&
                    ifid_valid && !redirect_ex && !bubble_ex && !pipe_stall;
      wb_data_q1 <= wb_rd_data;
    end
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

  // ================= FWD_14: never forward from a squashed slot =================
  // A squashed slot has valid=0 and a zeroed ctrl. A select of 01/10 must be
  // justified by a VALID producer that really writes a non-x0 register.
  `FWD_ASSERT(FWD_14a_exmem_src_is_live_a,
      fwd_a_sel == 2'b01,
      exmem_valid && exmem_reg_write && (exmem_rd_addr != 5'd0) &&
      (exmem_rd_addr == idex_rs1_addr),
      "FWD_14a: operand A forwarded from a squashed or non-writing EX/MEM slot")

  `FWD_ASSERT(FWD_14b_exmem_src_is_live_b,
      fwd_b_sel == 2'b01,
      exmem_valid && exmem_reg_write && (exmem_rd_addr != 5'd0) &&
      (exmem_rd_addr == idex_rs2_addr),
      "FWD_14b: operand B forwarded from a squashed or non-writing EX/MEM slot")

  `FWD_ASSERT(FWD_14c_memwb_src_is_live_a,
      fwd_a_sel == 2'b10,
      memwb_valid && memwb_reg_write && (memwb_rd_addr != 5'd0) &&
      (memwb_rd_addr == idex_rs1_addr),
      "FWD_14c: operand A forwarded from a squashed or non-writing MEM/WB slot")

  `FWD_ASSERT(FWD_14d_memwb_src_is_live_b,
      fwd_b_sel == 2'b10,
      memwb_valid && memwb_reg_write && (memwb_rd_addr != 5'd0) &&
      (memwb_rd_addr == idex_rs2_addr),
      "FWD_14d: operand B forwarded from a squashed or non-writing MEM/WB slot")

        // FWD_15: independent EX/MEM forward value
  `FWD_ASSERT(FWD_15_exmem_fwd_data_value, exmem_valid,
      exmem_fwd_data == (exmem_is_jump ? exmem_pc4 : exmem_alu_result),
      "FWD_15: exmem_fwd_data is not pc+4 (jump) / ALU result (other)")

  // FWD_16: store data comes from the forwarded rs2 (post-mux)
  `FWD_ASSERT(FWD_16_store_data_is_forwarded, store_q1,
      exmem_store_data == rs2_fwd_q1,
      "FWD_16: store data entering EX/MEM is not the forwarded rs2")

  // FWD_17: WB-to-ID bypass (3-apart RAW)
  `FWD_ASSERT(FWD_17a_wb_bypass_rs1, byp_a_q1, idex_rs1_data == wb_data_q1,
      "FWD_17a: WB-to-ID bypass failed for rs1")
  `FWD_ASSERT(FWD_17b_wb_bypass_rs2, byp_b_q1, idex_rs2_data == wb_data_q1,
      "FWD_17b: WB-to-ID bypass failed for rs2")

  // FWD_18: independent ALU model
  function automatic logic [31:0] alu_model(alu_op_e op, logic [31:0] a, logic [31:0] b);
    logic [4:0] sh; sh = b[4:0];
    case (op)
      ALU_ADD:    alu_model = a + b;
      ALU_SUB:    alu_model = a + (~b) + 32'd1;
      ALU_AND:    alu_model = a & b;
      ALU_OR:     alu_model = a | b;
      ALU_XOR:    alu_model = a ^ b;
      ALU_SLL:    alu_model = a << sh;
      ALU_SRL:    alu_model = a >> sh;
      ALU_SRA:    alu_model = (a >> sh) | (a[31] ? ~(32'hFFFF_FFFF >> sh) : 32'd0);
      ALU_SLT:    alu_model = {31'd0, (a[31] != b[31]) ? a[31] : (a < b)};
      ALU_SLTU:   alu_model = {31'd0, a < b};
      ALU_LUI,
      ALU_COPY_B: alu_model = b;
      default:    alu_model = 32'd0;
    endcase
  endfunction

  `FWD_ASSERT(FWD_18_alu_matches_model, idex_valid,
      ex_alu_result == alu_model(alu_op, opa_is_pc ? idex_pc : ex_rs1_fwd,
                                          opb_is_imm ? idex_imm : ex_rs2_fwd),
      "FWD_18: ALU output differs from the independent RV32I ALU model")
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
    .ex_rs2_fwd     (ex_stage_inst.rs2_fwd),
    .pipe_stall(pipe_stall),
    .exception_ex(exception_ex),
    .redirect_ex(redirect_ex), 
    .bubble_ex(bubble_ex),
    .idex_is_store(idex_ctrl_q.mem_write),
    .exmem_store_data(exmem_store_data_q), 
    .exmem_alu_result(exmem_alu_result_q),
    .exmem_pc4(exmem_pc4_q), 
    .exmem_is_jump(exmem_ctrl_q.is_jump),
    .wb_rd_we(wb_rd_we), 
    .wb_rd_addr(wb_rd_addr), 
    .wb_rd_data(wb_rd_data),
    .id_rs1_addr(id_rs1_addr), 
    .id_rs2_addr(id_rs2_addr), 
    .ifid_valid(ifid_valid_q),
    .alu_op(idex_ctrl_q.alu_op),
    .opa_is_pc(idex_ctrl_q.opa_sel == OP_A_PC),
    .opb_is_imm(idex_ctrl_q.opb_sel == OP_B_IMM),
    .idex_pc(idex_pc_q), .idex_imm(idex_imm_q), .ex_alu_result(ex_alu_result)
);
