// ============================================================
// hazard_coverage.sv : Functional coverage, hazard detection
// ------------------------------------------------------------
// A. Detection   FC_HZD_01..04   (01/02/03 are mutually exclusive bins)
// B. Response    FC_HZD_05..08
// C. Boundaries  FC_HZD_09..12
// D. Recovery    FC_HZD_13..15
// Diagnostics    FC_HZD_16 (false positive), FC_HZD_17 (stall with redirect)
// Crosses        FC_HZD_X1 (source x response), FC_HZD_X2 (source x recovery)
//
// "Real" dependency = the ID instruction actually reads the matching
// source operand. The DUT compares raw rs1/rs2 instruction bits, so
// raw and real hazards can differ; both are tracked.
//
// Timing of one load-use event (consumer C directly after load L):
//   t   : L in EX, C in ID. stall_if/stall_id/bubble_ex = 1
//   t+1 : bubble in EX,  C still in ID, controls back to 0
//   t+2 : C in EX
// ============================================================

`define HZ_POINT(NAME, COND) \
  NAME: cover property (@(posedge clk) disable iff (!out_of_reset) (COND)); \
  int unsigned NAME``_hits = 0; \
  always @(posedge clk) if (out_of_reset && (COND)) NAME``_hits <= NAME``_hits + 1;

`define HZ_REPORT(NAME) \
  $display("  %-46s : %0d%s", `"NAME`", NAME``_hits, (NAME``_hits == 0) ? "  <-- NOT HIT" : "");

module hazard_coverage import rv32i_pkg::*; (
    input logic        clk,
    input logic        rst_n,

    // ID stage (instruction currently in IF/ID)
    input logic        ifid_valid,
    input logic [31:0] ifid_pc,
    input ctrl_t       id_ctrl,
    input logic [4:0]  id_rs1_addr,
    input logic [4:0]  id_rs2_addr,

    // EX stage (instruction currently in ID/EX)
    input logic        idex_valid,
    input logic [31:0] idex_pc,
    input ctrl_t       idex_ctrl,
    input logic [4:0]  idex_rd_addr,

    // Hazard unit outputs and redirect
    input logic        stall_if,
    input logic        stall_id,
    input logic        bubble_ex,
    input logic        redirect_ex
);

  // ---------------- operand usage of the ID instruction ----------------
  function automatic logic f_uses_rs1(input logic v, input ctrl_t c);
    return v && (c.is_branch || c.mem_read || c.mem_write ||
                 (c.reg_write && c.opa_sel == OP_A_RS1 && c.alu_op != ALU_LUI));
  endfunction

  function automatic logic f_uses_rs2(input logic v, input ctrl_t c);
    return v && (c.is_branch || c.mem_write ||
                 (c.reg_write && !c.is_jump && c.opb_sel == OP_B_RS2));
  endfunction

  // ---------------- independent recomputation ----------------
  logic ld_in_ex, rd_nz, match1, match2, uses1, uses2;
  logic dep1, dep2, real_hz;

  assign ld_in_ex = idex_valid && idex_ctrl.mem_read;
  assign rd_nz    = (idex_rd_addr != 5'd0);
  assign match1   = (idex_rd_addr == id_rs1_addr);
  assign match2   = (idex_rd_addr == id_rs2_addr);
  assign uses1    = f_uses_rs1(ifid_valid, id_ctrl);
  assign uses2    = f_uses_rs2(ifid_valid, id_ctrl);

  assign dep1     = ld_in_ex && rd_nz && uses1 && match1;
  assign dep2     = ld_in_ex && rd_nz && uses2 && match2;
  assign real_hz  = dep1 || dep2;

  // ---------------- history (async reset, same style as the DUT) ----------------
  logic        out_of_reset;
  logic        stall_q1, stall_q2, bubble_q1;
  logic        dep1_q1, dep1_q2, dep2_q1, dep2_q2;
  logic [31:0] ifid_pc_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      out_of_reset <= 1'b0;
      stall_q1     <= 1'b0;
      stall_q2     <= 1'b0;
      bubble_q1    <= 1'b0;
      dep1_q1      <= 1'b0;
      dep1_q2      <= 1'b0;
      dep2_q1      <= 1'b0;
      dep2_q2      <= 1'b0;
      ifid_pc_q1   <= 32'd0;
    end else begin
      out_of_reset <= 1'b1;
      stall_q1     <= stall_if;
      stall_q2     <= stall_q1;
      bubble_q1    <= bubble_ex;
      dep1_q1      <= dep1;
      dep1_q2      <= dep1_q1;
      dep2_q1      <= dep2;
      dep2_q2      <= dep2_q1;
      ifid_pc_q1   <= ifid_pc;
    end
  end

  // The stalled consumer enters EX two cycles after the stall (see header).
  logic resumed;
  assign resumed = stall_q2 && !stall_q1 && idex_valid && (idex_pc == ifid_pc_q1);

  // ================= A. Detection =================
  `HZ_POINT(FC_HZD_01_dep_rs1_only,   dep1 && !dep2)
  `HZ_POINT(FC_HZD_02_dep_rs2_only,   dep2 && !dep1)
  `HZ_POINT(FC_HZD_03_dep_both,       dep1 && dep2)

  // No load-use dependency, no stall: load in EX but unrelated consumer ...
  `HZ_POINT(FC_HZD_04a_load_in_ex_independent,
      ld_in_ex && rd_nz && ifid_valid && !match1 && !match2 && !stall_if)
  // ... and no load in EX at all.
  `HZ_POINT(FC_HZD_04b_no_load_in_ex,
      ifid_valid && !ld_in_ex && !stall_if)

  // ================= B. Stall and bubble response =================
  `HZ_POINT(FC_HZD_05_if_stall,       real_hz && stall_if)
  `HZ_POINT(FC_HZD_06_id_stall,       real_hz && stall_id)
  `HZ_POINT(FC_HZD_07_ex_bubble,      real_hz && bubble_ex)
  `HZ_POINT(FC_HZD_08_all_three,      real_hz && stall_if && stall_id && bubble_ex)

  // ================= C. Boundaries: hazard must NOT fire =================
  // Load to x0 while the consumer reads x0.
  `HZ_POINT(FC_HZD_09_load_dest_x0,
      ld_in_ex && !rd_nz && ifid_valid &&
      ((uses1 && id_rs1_addr == 5'd0) || (uses2 && id_rs2_addr == 5'd0)) &&
      !stall_if)

  // Invalid ID/EX slot does not stall.
  `HZ_POINT(FC_HZD_10a_invalid_idex_no_stall,
      !idex_valid && ifid_valid && !stall_if)
  // Strong form: invalid slot whose rd field still matches. Expected
  // unreachable today because bubbles zero idex_rd_addr_q.
  `HZ_POINT(FC_HZD_10b_invalid_idex_rd_match,
      !idex_valid && ifid_valid && rd_nz && (match1 || match2) && !stall_if)

  // Invalid IF/ID does not stall.
  `HZ_POINT(FC_HZD_11a_invalid_ifid_no_stall,
      !ifid_valid && !stall_if)
  // Strong form: load in EX while IF/ID is invalid. Expected unreachable:
  // a flush invalidates IF/ID and ID/EX together.
  `HZ_POINT(FC_HZD_11b_invalid_ifid_with_load,
      !ifid_valid && ld_in_ex && !stall_if)

  // Non-load producer with a real dependency: forwarding, not a stall.
  `HZ_POINT(FC_HZD_12_alu_dependency_no_stall,
      idex_valid && !idex_ctrl.mem_read && idex_ctrl.reg_write && rd_nz &&
      ifid_valid && ((uses1 && match1) || (uses2 && match2)) && !stall_if)

  // ================= D. Recovery =================
  `HZ_POINT(FC_HZD_13_stall_released,   stall_q1 && !stall_if)
  `HZ_POINT(FC_HZD_14_bubble_inserted,
      bubble_q1 && !idex_valid && (idex_ctrl == '0))
  `HZ_POINT(FC_HZD_15_pipeline_resumes, resumed)

  // ================= Diagnostics =================
  // False positive: the DUT stalls although the ID instruction does not
  // read the matching source (the match is on an unused instruction field).
  `HZ_POINT(FC_HZD_16a_false_positive_rs2_field,
      stall_if && ld_in_ex && rd_nz && ifid_valid && !real_hz && match2 && !uses2)
  `HZ_POINT(FC_HZD_16b_false_positive_rs1_field,
      stall_if && ld_in_ex && rd_nz && ifid_valid && !real_hz && match1 && !uses1)

  // Load-use stall in the same cycle as a redirect (e.g. misaligned load
  // with a dependent instruction behind it). Redirect wins in if_stage.
  `HZ_POINT(FC_HZD_17_stall_with_redirect, stall_if && redirect_ex)

  // ================= Crosses =================
  // X1: dependency source x full stall response
  `HZ_POINT(FC_HZD_X1a_rs1_only_response,
      dep1 && !dep2 && stall_if && stall_id && bubble_ex)
  `HZ_POINT(FC_HZD_X1b_rs2_only_response,
      dep2 && !dep1 && stall_if && stall_id && bubble_ex)
  `HZ_POINT(FC_HZD_X1c_both_response,
      dep1 && dep2 && stall_if && stall_id && bubble_ex)

  // X2: dependency source (at stall time) x recovery
  `HZ_POINT(FC_HZD_X2a_rs1_only_recovery, resumed && dep1_q2 && !dep2_q2)
  `HZ_POINT(FC_HZD_X2b_rs2_only_recovery, resumed && dep2_q2 && !dep1_q2)
  `HZ_POINT(FC_HZD_X2c_both_recovery,     resumed && dep1_q2 && dep2_q2)

  // ---------------- end-of-simulation summary ----------------
  final begin
    $display("functional_coverage: hazard hit counts");
    `HZ_REPORT(FC_HZD_01_dep_rs1_only)
    `HZ_REPORT(FC_HZD_02_dep_rs2_only)
    `HZ_REPORT(FC_HZD_03_dep_both)
    `HZ_REPORT(FC_HZD_04a_load_in_ex_independent)
    `HZ_REPORT(FC_HZD_04b_no_load_in_ex)
    `HZ_REPORT(FC_HZD_05_if_stall)
    `HZ_REPORT(FC_HZD_06_id_stall)
    `HZ_REPORT(FC_HZD_07_ex_bubble)
    `HZ_REPORT(FC_HZD_08_all_three)
    `HZ_REPORT(FC_HZD_09_load_dest_x0)
    `HZ_REPORT(FC_HZD_10a_invalid_idex_no_stall)
    `HZ_REPORT(FC_HZD_10b_invalid_idex_rd_match)
    `HZ_REPORT(FC_HZD_11a_invalid_ifid_no_stall)
    `HZ_REPORT(FC_HZD_11b_invalid_ifid_with_load)
    `HZ_REPORT(FC_HZD_12_alu_dependency_no_stall)
    `HZ_REPORT(FC_HZD_13_stall_released)
    `HZ_REPORT(FC_HZD_14_bubble_inserted)
    `HZ_REPORT(FC_HZD_15_pipeline_resumes)
    `HZ_REPORT(FC_HZD_16a_false_positive_rs2_field)
    `HZ_REPORT(FC_HZD_16b_false_positive_rs1_field)
    `HZ_REPORT(FC_HZD_17_stall_with_redirect)
    `HZ_REPORT(FC_HZD_X1a_rs1_only_response)
    `HZ_REPORT(FC_HZD_X1b_rs2_only_response)
    `HZ_REPORT(FC_HZD_X1c_both_response)
    `HZ_REPORT(FC_HZD_X2a_rs1_only_recovery)
    `HZ_REPORT(FC_HZD_X2b_rs2_only_recovery)
    `HZ_REPORT(FC_HZD_X2c_both_recovery)
  end

endmodule : hazard_coverage

`undef HZ_POINT
`undef HZ_REPORT

// ============================================================
// Bind into every core_top. No RTL file is edited.
// ============================================================
bind core_top hazard_coverage u_hazard_coverage (
    .clk          (clk),
    .rst_n        (rst_n),

    .ifid_valid   (ifid_valid_q),
    .ifid_pc      (ifid_pc_q),
    .id_ctrl      (id_ctrl),
    .id_rs1_addr  (id_rs1_addr),
    .id_rs2_addr  (id_rs2_addr),

    .idex_valid   (idex_valid_q),
    .idex_pc      (idex_pc_q),
    .idex_ctrl    (idex_ctrl_q),
    .idex_rd_addr (idex_rd_addr_q),

    .stall_if     (stall_if),
    .stall_id     (stall_id),
    .bubble_ex    (bubble_ex),
    .redirect_ex  (redirect_ex)
);
