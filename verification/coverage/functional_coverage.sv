// ============================================================
// functional_coverage.sv : Functional coverage, group 2 (forwarding)
// ------------------------------------------------------------
// FC_FWD_01: EX/MEM forwarding to operand A
// FC_FWD_02: EX/MEM forwarding to operand B
// FC_FWD_03: MEM/WB forwarding to operand A
// FC_FWD_04: MEM/WB forwarding to operand B
// FC_FWD_05: EX/MEM priority over MEM/WB (both stages match)
// FC_FWD_06: No forwarding required (genuine no dependency)
// FC_FWD_07: Source register x0, no forwarding
// FC_FWD_08: Forwarding to both operands
//
// Rules
//  * Every point is sampled only when ID/EX is valid.
//  * "uses_rs1/uses_rs2" come from the decoded control bundle, because
//    the rs1/rs2 address fields are raw instruction bits even when the
//    instruction (addi, lui, jal, ...) does not read that operand.
//    A genuine no-dependency case requires the operand to be used.
//  * Written as cover properties plus hit counters, so it works with
//  * Reset is asynchronous: sampling is masked by an out_of_reset flop
//    that mirrors the DUT reset, as in the assertion files.
// ============================================================

`define FC_POINT(NAME, COND) \
  NAME: cover property (@(posedge clk) disable iff (!out_of_reset) (COND)); \
  int unsigned NAME``_hits = 0; \
  always @(posedge clk) if (out_of_reset && (COND)) NAME``_hits <= NAME``_hits + 1;

`define FC_REPORT(NAME) \
  $display("  %-44s : %0d%s", `"NAME`", NAME``_hits, (NAME``_hits == 0) ? "  <-- NOT HIT" : "");

module functional_coverage import rv32i_pkg::*; (
    input logic        clk,
    input logic        rst_n,

    // Consumer (ID/EX)
    input logic        idex_valid,
    input ctrl_t       idex_ctrl,
    input logic [4:0]  idex_rs1_addr,
    input logic [4:0]  idex_rs2_addr,

    // Producer in EX/MEM
    input logic        exmem_valid,
    input logic        exmem_reg_write,
    input logic [4:0]  exmem_rd_addr,

    // Producer in MEM/WB
    input logic        memwb_valid,
    input logic        memwb_reg_write,
    input logic [4:0]  memwb_rd_addr,

    // Hazard unit outputs
    input logic [1:0]  fwd_a_sel,
    input logic [1:0]  fwd_b_sel
);

  // ---------------- reset mask ----------------
  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) out_of_reset <= 1'b0;
    else        out_of_reset <= 1'b1;
  end

  // ---------------- operand usage ----------------
  // rs1 is read by: branches, loads, stores, and ALU/JALR ops that take
  // rs1 as operand A. Not read by: LUI, AUIPC, JAL (operand A is PC or unused).
  logic uses_rs1, uses_rs2;

  assign uses_rs1 = idex_valid && (
      idex_ctrl.is_branch ||
      idex_ctrl.mem_read  ||
      idex_ctrl.mem_write ||
      (idex_ctrl.reg_write &&
       idex_ctrl.opa_sel == OP_A_RS1 &&
       idex_ctrl.alu_op  != ALU_LUI));

  // rs2 is read by: branches, stores (store data), and R-type ops.
  // Not read by: I-type, loads, LUI, AUIPC, JAL, JALR.
  assign uses_rs2 = idex_valid && (
      idex_ctrl.is_branch ||
      idex_ctrl.mem_write ||
      (idex_ctrl.reg_write &&
       !idex_ctrl.is_jump &&
       idex_ctrl.opb_sel == OP_B_RS2));

  // ---------------- dependency recomputation ----------------
  // Address-level matches, ignoring whether the operand is used.
  logic exmem_hit_a, exmem_hit_b, memwb_hit_a, memwb_hit_b;

  assign exmem_hit_a = exmem_valid && exmem_reg_write &&
                       (exmem_rd_addr != 5'd0) && (exmem_rd_addr == idex_rs1_addr);
  assign exmem_hit_b = exmem_valid && exmem_reg_write &&
                       (exmem_rd_addr != 5'd0) && (exmem_rd_addr == idex_rs2_addr);
  assign memwb_hit_a = memwb_valid && memwb_reg_write &&
                       (memwb_rd_addr != 5'd0) && (memwb_rd_addr == idex_rs1_addr);
  assign memwb_hit_b = memwb_valid && memwb_reg_write &&
                       (memwb_rd_addr != 5'd0) && (memwb_rd_addr == idex_rs2_addr);

  // True dependencies: the operand is actually read.
  logic dep_a, dep_b;
  assign dep_a = uses_rs1 && (exmem_hit_a || memwb_hit_a);
  assign dep_b = uses_rs2 && (exmem_hit_b || memwb_hit_b);

  // A producer in flight that writes x0 (must never be forwarded).
  logic x0_producer;
  assign x0_producer = (exmem_valid && exmem_reg_write && exmem_rd_addr == 5'd0) ||
                       (memwb_valid && memwb_reg_write && memwb_rd_addr == 5'd0);

  // ================= FC_FWD_01 / 02 =================
  `FC_POINT(FC_FWD_01_exmem_to_a,
      idex_valid && uses_rs1 && fwd_a_sel == 2'b01)
  `FC_POINT(FC_FWD_02_exmem_to_b,
      idex_valid && uses_rs2 && fwd_b_sel == 2'b01)

  // ================= FC_FWD_03 / 04 =================
  `FC_POINT(FC_FWD_03_memwb_to_a,
      idex_valid && uses_rs1 && fwd_a_sel == 2'b10)
  `FC_POINT(FC_FWD_04_memwb_to_b,
      idex_valid && uses_rs2 && fwd_b_sel == 2'b10)

  // ================= FC_FWD_05 =================
  // Both stages write the same source register; EX/MEM must win.
  `FC_POINT(FC_FWD_05a_exmem_priority_a,
      uses_rs1 && exmem_hit_a && memwb_hit_a && fwd_a_sel == 2'b01)
  `FC_POINT(FC_FWD_05b_exmem_priority_b,
      uses_rs2 && exmem_hit_b && memwb_hit_b && fwd_b_sel == 2'b01)

  // ================= FC_FWD_06 =================
  // Genuine no dependency: both operands are read, neither matches a
  // producer, and no forwarding is selected.
  `FC_POINT(FC_FWD_06_no_dependency,
      uses_rs1 && uses_rs2 && !dep_a && !dep_b &&
      fwd_a_sel == 2'b00 && fwd_b_sel == 2'b00)

  // Not a dependency case: the operand is simply not used.
  `FC_POINT(FC_FWD_06b_rs2_unused,
      uses_rs1 && !uses_rs2 && !dep_a && fwd_a_sel == 2'b00)
  `FC_POINT(FC_FWD_06c_rs1_unused,
      !uses_rs1 && uses_rs2 && !dep_b && fwd_b_sel == 2'b00)
  `FC_POINT(FC_FWD_06d_no_operands_used,
      idex_valid && !uses_rs1 && !uses_rs2 &&
      fwd_a_sel == 2'b00 && fwd_b_sel == 2'b00)

  // Unused operand whose address field spuriously matches a producer.
  // The selector may fire here; it is harmless but worth seeing.
  `FC_POINT(FC_FWD_06e_spurious_match_rs2_unused,
      idex_valid && !uses_rs2 && (exmem_hit_b || memwb_hit_b))
  `FC_POINT(FC_FWD_06f_spurious_match_rs1_unused,
      idex_valid && !uses_rs1 && (exmem_hit_a || memwb_hit_a))

  // ================= FC_FWD_07 =================
  // Source register is x0, and nothing is forwarded.
  `FC_POINT(FC_FWD_07a_x0_rs1,
      uses_rs1 && idex_rs1_addr == 5'd0 && fwd_a_sel == 2'b00)
  `FC_POINT(FC_FWD_07b_x0_rs2,
      uses_rs2 && idex_rs2_addr == 5'd0 && fwd_b_sel == 2'b00)
  // Strongest case: a producer targeting x0 is in flight at the same time.
  `FC_POINT(FC_FWD_07c_x0_rs1_with_x0_producer,
      uses_rs1 && idex_rs1_addr == 5'd0 && x0_producer && fwd_a_sel == 2'b00)
  `FC_POINT(FC_FWD_07d_x0_rs2_with_x0_producer,
      uses_rs2 && idex_rs2_addr == 5'd0 && x0_producer && fwd_b_sel == 2'b00)

  // ================= FC_FWD_08 =================
  // Both operands forwarded in the same cycle, split by source.
  `FC_POINT(FC_FWD_08a_both_from_exmem,
      uses_rs1 && uses_rs2 && fwd_a_sel == 2'b01 && fwd_b_sel == 2'b01)
  `FC_POINT(FC_FWD_08b_both_from_memwb,
      uses_rs1 && uses_rs2 && fwd_a_sel == 2'b10 && fwd_b_sel == 2'b10)
  `FC_POINT(FC_FWD_08c_a_exmem_b_memwb,
      uses_rs1 && uses_rs2 && fwd_a_sel == 2'b01 && fwd_b_sel == 2'b10)
  `FC_POINT(FC_FWD_08d_a_memwb_b_exmem,
      uses_rs1 && uses_rs2 && fwd_a_sel == 2'b10 && fwd_b_sel == 2'b01)

  // ---------------- end-of-simulation summary ----------------
  final begin
    $display("functional_coverage: forwarding hit counts");
    `FC_REPORT(FC_FWD_01_exmem_to_a)
    `FC_REPORT(FC_FWD_02_exmem_to_b)
    `FC_REPORT(FC_FWD_03_memwb_to_a)
    `FC_REPORT(FC_FWD_04_memwb_to_b)
    `FC_REPORT(FC_FWD_05a_exmem_priority_a)
    `FC_REPORT(FC_FWD_05b_exmem_priority_b)
    `FC_REPORT(FC_FWD_06_no_dependency)
    `FC_REPORT(FC_FWD_06b_rs2_unused)
    `FC_REPORT(FC_FWD_06c_rs1_unused)
    `FC_REPORT(FC_FWD_06d_no_operands_used)
    `FC_REPORT(FC_FWD_06e_spurious_match_rs2_unused)
    `FC_REPORT(FC_FWD_06f_spurious_match_rs1_unused)
    `FC_REPORT(FC_FWD_07a_x0_rs1)
    `FC_REPORT(FC_FWD_07b_x0_rs2)
    `FC_REPORT(FC_FWD_07c_x0_rs1_with_x0_producer)
    `FC_REPORT(FC_FWD_07d_x0_rs2_with_x0_producer)
    `FC_REPORT(FC_FWD_08a_both_from_exmem)
    `FC_REPORT(FC_FWD_08b_both_from_memwb)
    `FC_REPORT(FC_FWD_08c_a_exmem_b_memwb)
    `FC_REPORT(FC_FWD_08d_a_memwb_b_exmem)
  end

endmodule : functional_coverage

`undef FC_POINT
`undef FC_REPORT

// ============================================================
// Bind into every core_top. No RTL file is edited.
// ============================================================
bind core_top functional_coverage u_functional_coverage (
    .clk            (clk),
    .rst_n          (rst_n),

    .idex_valid     (idex_valid_q),
    .idex_ctrl      (idex_ctrl_q),
    .idex_rs1_addr  (idex_rs1_addr_q),
    .idex_rs2_addr  (idex_rs2_addr_q),

    .exmem_valid    (exmem_valid_q),
    .exmem_reg_write(exmem_ctrl_q.reg_write),
    .exmem_rd_addr  (exmem_rd_addr_q),

    .memwb_valid    (memwb_valid_q),
    .memwb_reg_write(memwb_ctrl_q.reg_write),
    .memwb_rd_addr  (memwb_rd_addr_q),

    .fwd_a_sel      (fwd_a_sel),
    .fwd_b_sel      (fwd_b_sel)
);
