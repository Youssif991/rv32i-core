// ============================================================
// branch_coverage.sv : Functional coverage, conditional branches
// ------------------------------------------------------------
// A. Instruction        FC_BR_01..06
// B. Outcome            FC_BR_07..18   (branch type x taken / not taken)
// C. Operand relations  FC_BR_19..24   (+ per-instruction boundary crosses)
// D. Offset             FC_BR_25..30
// E. Target / redirect  FC_BR_31..36   (+ diagnostics)
//
// Sampling: ID/EX holds a valid branch. The comparison scenarios use the
// forwarded operands (ex_stage rs1_fwd / rs2_fwd), because that is what
// the branch comparator actually reads, not the ALU operands.
//
// Note: a branch in EX can never raise exception_ex (it is not an
// ECALL, illegal or memory instruction), so redirect_ex == taken for a
// valid branch and no exception exclusion is needed.
// ============================================================

`define BR_POINT(NAME, COND) \
  NAME: cover property (@(posedge clk) disable iff (!out_of_reset) (COND)); \
  int unsigned NAME``_hits = 0; \
  always @(posedge clk) if (out_of_reset && (COND)) NAME``_hits <= NAME``_hits + 1;

`define BR_REPORT(NAME) \
  $display("  %-46s : %0d%s", `"NAME`", NAME``_hits, (NAME``_hits == 0) ? "  <-- NOT HIT" : "");

module branch_coverage #(
    parameter logic [31:0] TRAP_VECTOR  = 32'h0000_0040,
    parameter int          SMALL_OFFSET = 64     // bytes, for the "small offset" bins
) (
    input logic        clk,
    input logic        rst_n,

    // Branch in EX
    input logic        branch_valid,      // idex_valid_q && idex_ctrl_q.is_branch
    input logic [2:0]  branch_funct3,
    input logic [31:0] branch_a,          // forwarded rs1
    input logic [31:0] branch_b,          // forwarded rs2
    input logic        branch_taken,      // jump_taken_ex
    input logic [31:0] branch_target,     // jump_target_ex
    input logic [31:0] branch_imm,        // idex_imm_q (sign-extended B offset)

    // Redirect
    input logic        redirect,          // redirect_ex
    input logic [31:0] redirect_target,   // redirect_target_ex

    // Pipeline validity (for flush observation)
    input logic        ifid_valid,
    input logic        idex_valid
);

  // ---------------- reset mask ----------------
  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) out_of_reset <= 1'b0;
    else        out_of_reset <= 1'b1;
  end

  // ---------------- branch identification ----------------
  logic is_beq, is_bne, is_blt, is_bge, is_bltu, is_bgeu;

  assign is_beq  = branch_valid && (branch_funct3 == 3'b000);
  assign is_bne  = branch_valid && (branch_funct3 == 3'b001);
  assign is_blt  = branch_valid && (branch_funct3 == 3'b100);
  assign is_bge  = branch_valid && (branch_funct3 == 3'b101);
  assign is_bltu = branch_valid && (branch_funct3 == 3'b110);
  assign is_bgeu = branch_valid && (branch_funct3 == 3'b111);

  // ---------------- operand relations (forwarded operands) ----------------
  logic eq_ab, slt_ab, sgt_ab, ult_ab, ugt_ab, differ;

  assign eq_ab  = (branch_a == branch_b);
  assign slt_ab = ($signed(branch_a) <  $signed(branch_b));
  assign sgt_ab = ($signed(branch_a) >  $signed(branch_b));
  assign ult_ab = (branch_a <  branch_b);
  assign ugt_ab = (branch_a >  branch_b);
  assign differ = (slt_ab != ult_ab);   // signed and unsigned "less than" disagree

  // ---------------- offset and target classification ----------------
  logic off_pos, off_neg, off_small_pos, off_small_neg;

  assign off_pos       = ($signed(branch_imm) > 0);
  assign off_neg       = ($signed(branch_imm) < 0);
  assign off_small_pos = ($signed(branch_imm) > 0) && ($signed(branch_imm) <= SMALL_OFFSET);
  assign off_small_neg = ($signed(branch_imm) < 0) && ($signed(branch_imm) >= -SMALL_OFFSET);

  logic target_aligned;
  assign target_aligned = (branch_target[1:0] == 2'b00);

  // ---------------- history: flush after a branch redirect ----------------
  logic br_redirect_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) br_redirect_q1 <= 1'b0;
    else        br_redirect_q1 <= branch_valid && branch_taken && redirect;
  end

  // ================= A. Branch instruction =================
  `BR_POINT(FC_BR_01_beq,  is_beq)
  `BR_POINT(FC_BR_02_bne,  is_bne)
  `BR_POINT(FC_BR_03_blt,  is_blt)
  `BR_POINT(FC_BR_04_bge,  is_bge)
  `BR_POINT(FC_BR_05_bltu, is_bltu)
  `BR_POINT(FC_BR_06_bgeu, is_bgeu)

  // ================= B. Outcome: type x taken / not taken =================
  `BR_POINT(FC_BR_07_beq_taken,       is_beq  &&  branch_taken)
  `BR_POINT(FC_BR_08_beq_not_taken,   is_beq  && !branch_taken)
  `BR_POINT(FC_BR_09_bne_taken,       is_bne  &&  branch_taken)
  `BR_POINT(FC_BR_10_bne_not_taken,   is_bne  && !branch_taken)
  `BR_POINT(FC_BR_11_blt_taken,       is_blt  &&  branch_taken)
  `BR_POINT(FC_BR_12_blt_not_taken,   is_blt  && !branch_taken)
  `BR_POINT(FC_BR_13_bge_taken,       is_bge  &&  branch_taken)
  `BR_POINT(FC_BR_14_bge_not_taken,   is_bge  && !branch_taken)
  `BR_POINT(FC_BR_15_bltu_taken,      is_bltu &&  branch_taken)
  `BR_POINT(FC_BR_16_bltu_not_taken,  is_bltu && !branch_taken)
  `BR_POINT(FC_BR_17_bgeu_taken,      is_bgeu &&  branch_taken)
  `BR_POINT(FC_BR_18_bgeu_not_taken,  is_bgeu && !branch_taken)

  // ================= C. Operand comparison scenarios =================
  `BR_POINT(FC_BR_19_equal_operands,        branch_valid && eq_ab)
  `BR_POINT(FC_BR_20_signed_a_lt_b,         branch_valid && slt_ab)
  `BR_POINT(FC_BR_21_signed_a_gt_b,         branch_valid && sgt_ab)
  `BR_POINT(FC_BR_22_unsigned_a_lt_b,       branch_valid && ult_ab)
  `BR_POINT(FC_BR_23_unsigned_a_gt_b,       branch_valid && ugt_ab)
  `BR_POINT(FC_BR_24_signed_unsigned_differ, branch_valid && differ)

  // Extras: signed/unsigned disagreement seen by each ordering branch.
  `BR_POINT(FC_BR_24a_differ_blt,   is_blt  && differ)
  `BR_POINT(FC_BR_24b_differ_bge,   is_bge  && differ)
  `BR_POINT(FC_BR_24c_differ_bltu,  is_bltu && differ)
  `BR_POINT(FC_BR_24d_differ_bgeu,  is_bgeu && differ)

  // Extras: equal operands for every branch type (boundary of >= and <).
  `BR_POINT(FC_BR_19a_equal_beq,   is_beq  && eq_ab)
  `BR_POINT(FC_BR_19b_equal_bne,   is_bne  && eq_ab)
  `BR_POINT(FC_BR_19c_equal_blt,   is_blt  && eq_ab)
  `BR_POINT(FC_BR_19d_equal_bge,   is_bge  && eq_ab)
  `BR_POINT(FC_BR_19e_equal_bltu,  is_bltu && eq_ab)
  `BR_POINT(FC_BR_19f_equal_bgeu,  is_bgeu && eq_ab)

  // ================= D. Branch offset =================
  `BR_POINT(FC_BR_25_small_positive_offset, branch_valid && off_small_pos)
  `BR_POINT(FC_BR_26_small_negative_offset, branch_valid && off_small_neg)
  `BR_POINT(FC_BR_27_max_positive_offset,   branch_valid && branch_imm == 32'd4094)
  `BR_POINT(FC_BR_28_min_negative_offset,   branch_valid && branch_imm == 32'hFFFF_F000)
  `BR_POINT(FC_BR_29_forward,               branch_valid && off_pos)
  `BR_POINT(FC_BR_30_backward,              branch_valid && off_neg)

  // ================= E. Target and redirect =================
  `BR_POINT(FC_BR_31_taken_redirects,
      branch_valid && branch_taken && redirect)
  `BR_POINT(FC_BR_32_not_taken_no_redirect,
      branch_valid && !branch_taken && !redirect)
  `BR_POINT(FC_BR_33_taken_target_aligned,
      branch_valid && branch_taken && target_aligned)
  `BR_POINT(FC_BR_34_taken_target_misaligned,
      branch_valid && branch_taken && !target_aligned)
  `BR_POINT(FC_BR_35_misaligned_target_to_trap_vector,
      branch_valid && branch_taken && !target_aligned &&
      redirect && (redirect_target == TRAP_VECTOR))

  // The cycle after a branch redirect, IF/ID (and ID/EX) must be flushed.
  `BR_POINT(FC_BR_36_ifid_flushed_after_redirect,
      br_redirect_q1 && !ifid_valid)
  `BR_POINT(FC_BR_36b_idex_flushed_after_redirect,
      br_redirect_q1 && !idex_valid)

  // Diagnostic: a NOT-taken branch whose target would be misaligned must
  // not trap or redirect.
  `BR_POINT(FC_BR_DIAG_not_taken_misaligned_target,
      branch_valid && !branch_taken && !target_aligned && !redirect)

  // ---------------- end-of-simulation summary ----------------
  final begin
    $display("");
    $display("functional_coverage: branch hit counts");
    `BR_REPORT(FC_BR_01_beq)
    `BR_REPORT(FC_BR_02_bne)
    `BR_REPORT(FC_BR_03_blt)
    `BR_REPORT(FC_BR_04_bge)
    `BR_REPORT(FC_BR_05_bltu)
    `BR_REPORT(FC_BR_06_bgeu)
    `BR_REPORT(FC_BR_07_beq_taken)
    `BR_REPORT(FC_BR_08_beq_not_taken)
    `BR_REPORT(FC_BR_09_bne_taken)
    `BR_REPORT(FC_BR_10_bne_not_taken)
    `BR_REPORT(FC_BR_11_blt_taken)
    `BR_REPORT(FC_BR_12_blt_not_taken)
    `BR_REPORT(FC_BR_13_bge_taken)
    `BR_REPORT(FC_BR_14_bge_not_taken)
    `BR_REPORT(FC_BR_15_bltu_taken)
    `BR_REPORT(FC_BR_16_bltu_not_taken)
    `BR_REPORT(FC_BR_17_bgeu_taken)
    `BR_REPORT(FC_BR_18_bgeu_not_taken)
    `BR_REPORT(FC_BR_19_equal_operands)
    `BR_REPORT(FC_BR_20_signed_a_lt_b)
    `BR_REPORT(FC_BR_21_signed_a_gt_b)
    `BR_REPORT(FC_BR_22_unsigned_a_lt_b)
    `BR_REPORT(FC_BR_23_unsigned_a_gt_b)
    `BR_REPORT(FC_BR_24_signed_unsigned_differ)
    `BR_REPORT(FC_BR_24a_differ_blt)
    `BR_REPORT(FC_BR_24b_differ_bge)
    `BR_REPORT(FC_BR_24c_differ_bltu)
    `BR_REPORT(FC_BR_24d_differ_bgeu)
    `BR_REPORT(FC_BR_19a_equal_beq)
    `BR_REPORT(FC_BR_19b_equal_bne)
    `BR_REPORT(FC_BR_19c_equal_blt)
    `BR_REPORT(FC_BR_19d_equal_bge)
    `BR_REPORT(FC_BR_19e_equal_bltu)
    `BR_REPORT(FC_BR_19f_equal_bgeu)
    `BR_REPORT(FC_BR_25_small_positive_offset)
    `BR_REPORT(FC_BR_26_small_negative_offset)
    `BR_REPORT(FC_BR_27_max_positive_offset)
    `BR_REPORT(FC_BR_28_min_negative_offset)
    `BR_REPORT(FC_BR_29_forward)
    `BR_REPORT(FC_BR_30_backward)
    `BR_REPORT(FC_BR_31_taken_redirects)
    `BR_REPORT(FC_BR_32_not_taken_no_redirect)
    `BR_REPORT(FC_BR_33_taken_target_aligned)
    `BR_REPORT(FC_BR_34_taken_target_misaligned)
    `BR_REPORT(FC_BR_35_misaligned_target_to_trap_vector)
    `BR_REPORT(FC_BR_36_ifid_flushed_after_redirect)
    `BR_REPORT(FC_BR_36b_idex_flushed_after_redirect)
    `BR_REPORT(FC_BR_DIAG_not_taken_misaligned_target)
  end

endmodule : branch_coverage

`undef BR_POINT
`undef BR_REPORT

// ============================================================
// Bind into every core_top. No RTL file is edited.
// ============================================================
bind core_top branch_coverage u_branch_coverage (
    .clk             (clk),
    .rst_n           (rst_n),

    .branch_valid    (idex_valid_q && idex_ctrl_q.is_branch),
    .branch_funct3   (idex_ctrl_q.branch_funct3),
    .branch_a        (ex_stage_inst.rs1_fwd),
    .branch_b        (ex_stage_inst.rs2_fwd),
    .branch_taken    (jump_taken_ex),
    .branch_target   (jump_target_ex),
    .branch_imm      (idex_imm_q),

    .redirect        (redirect_ex),
    .redirect_target (redirect_target_ex),

    .ifid_valid      (ifid_valid_q),
    .idex_valid      (idex_valid_q)
);

