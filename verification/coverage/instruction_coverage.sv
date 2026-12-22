// ============================================================
// instruction_coverage.sv : Functional coverage, RV32I instruction set
// ------------------------------------------------------------
// Sampling points
//   ID stage ("issue"): an instruction counts when it leaves ID for EX,
//     i.e. IF/ID valid and neither a redirect nor a bubble is active.
//     A stalled instruction is counted once, when it finally issues.
//     An instruction that later traps in EX still counts as issued.
//     (Revisit `issue` if a cache stall or predictor changes how ID/EX
//     advances.)
//   EX stage: ALU coverage, on instructions that write the ALU result.
//
// Sections
//   1. Instruction categories (R, I-ALU, I-load, JALR, S, B, U, J, system)
//   2. Individual instructions (implemented RV32I subset + ECALL/EBREAK + illegal)
//   3. Register usage (rd/rs1/rs2 per register, x0 cases, overlaps)
//   4. Immediates (I/load/store/JALR, U, shift amounts, JAL direction)
//   5. ALU operations and operand scenarios
//   6. Crosses (category x rd==x0, category x rd==rs1, ALU op x operand B)
//
// The instruction decode is written independently of id_stage.sv.
// ============================================================

`define IC_POINT(NAME, COND) \
  NAME: cover property (@(posedge clk) disable iff (!out_of_reset) (COND)); \
  int unsigned NAME``_hits = 0; \
  always @(posedge clk) if (out_of_reset && (COND)) NAME``_hits <= NAME``_hits + 1;

`define IC_REPORT(NAME) \
  $display("  %-46s : %0d%s", `"NAME`", NAME``_hits, (NAME``_hits == 0) ? "  <-- NOT HIT" : "");

module instruction_coverage import rv32i_pkg::*; (
    input logic        clk,
    input logic        rst_n,

    // ID stage
    input logic        ifid_valid,
    input logic [31:0] ifid_instr,
    input logic        redirect_ex,
    input logic        bubble_ex,

    // EX stage
    input logic        idex_valid,
    input logic        exception_ex,
    input ctrl_t       idex_ctrl,
    input logic [31:0] op_a,          // ALU inputs after forwarding and muxes
    input logic [31:0] op_b,
    input logic [31:0] alu_result
);

  // ---------------- types ----------------
  typedef enum int unsigned {
    I_LUI, I_AUIPC, I_JAL, I_JALR,
    I_BEQ, I_BNE, I_BLT, I_BGE, I_BLTU, I_BGEU,
    I_LB, I_LH, I_LW, I_LBU, I_LHU,
    I_SB, I_SH, I_SW,
    I_ADDI, I_SLTI, I_SLTIU, I_XORI, I_ORI, I_ANDI, I_SLLI, I_SRLI, I_SRAI,
    I_ADD, I_SUB, I_SLL, I_SLT, I_SLTU, I_XOR, I_SRL, I_SRA, I_OR, I_AND,
    I_ECALL, I_EBREAK, I_ILLEGAL,
    I_COUNT
  } insn_e;

  typedef enum int unsigned {
    CAT_R, CAT_I_ALU, CAT_I_LOAD, CAT_I_JALR, CAT_S, CAT_B, CAT_U, CAT_J,
    CAT_SYS, CAT_ILLEGAL,
    CAT_COUNT
  } cat_e;

  // ---------------- decode (independent of the DUT) ----------------
  function automatic insn_e f_decode(input logic [31:0] i);
    logic [6:0] op;
    logic [2:0] f3;
    logic [6:0] f7;
    insn_e      r;
    op = i[6:0];
    f3 = i[14:12];
    f7 = i[31:25];
    r  = I_ILLEGAL;
    case (op)
      7'b0110111: r = I_LUI;
      7'b0010111: r = I_AUIPC;
      7'b1101111: r = I_JAL;
      7'b1100111: begin
        if (f3 == 3'b000)
          r = I_JALR;
        else
          r = I_ILLEGAL;
      end
      7'b1100011: begin
        case (f3)
          3'b000:  r = I_BEQ;
          3'b001:  r = I_BNE;
          3'b100:  r = I_BLT;
          3'b101:  r = I_BGE;
          3'b110:  r = I_BLTU;
          3'b111:  r = I_BGEU;
          default: r = I_ILLEGAL;
        endcase
      end
      7'b0000011: begin
        case (f3)
          3'b000:  r = I_LB;
          3'b001:  r = I_LH;
          3'b010:  r = I_LW;
          3'b100:  r = I_LBU;
          3'b101:  r = I_LHU;
          default: r = I_ILLEGAL;
        endcase
      end
      7'b0100011: begin
        case (f3)
          3'b000:  r = I_SB;
          3'b001:  r = I_SH;
          3'b010:  r = I_SW;
          default: r = I_ILLEGAL;
        endcase
      end
      7'b0010011: begin
        case (f3)
          3'b000:  r = I_ADDI;
          3'b010:  r = I_SLTI;
          3'b011:  r = I_SLTIU;
          3'b100:  r = I_XORI;
          3'b110:  r = I_ORI;
          3'b111:  r = I_ANDI;
          3'b001: begin
            if (f7 == 7'b0000000)
              r = I_SLLI;
            else
              r = I_ILLEGAL;
          end
          3'b101: begin
            case (f7)
              7'b0000000: r = I_SRLI;
              7'b0100000: r = I_SRAI;
              default:    r = I_ILLEGAL;
            endcase
          end
          default: r = I_ILLEGAL;
        endcase
      end
      7'b0110011: begin
        case ({f7, f3})
          {7'b0000000, 3'b000}: r = I_ADD;
          {7'b0100000, 3'b000}: r = I_SUB;
          {7'b0000000, 3'b001}: r = I_SLL;
          {7'b0000000, 3'b010}: r = I_SLT;
          {7'b0000000, 3'b011}: r = I_SLTU;
          {7'b0000000, 3'b100}: r = I_XOR;
          {7'b0000000, 3'b101}: r = I_SRL;
          {7'b0100000, 3'b101}: r = I_SRA;
          {7'b0000000, 3'b110}: r = I_OR;
          {7'b0000000, 3'b111}: r = I_AND;
          default:              r = I_ILLEGAL;
        endcase
      end
      7'b1110011: begin
        if (i == 32'h0000_0073)      r = I_ECALL;
        else if (i == 32'h0010_0073) r = I_EBREAK;
        else                         r = I_ILLEGAL;
      end
      default: r = I_ILLEGAL;
    endcase
    return r;
  endfunction

  function automatic cat_e f_cat(input insn_e e);
    cat_e r;
    case (e)
      I_ADD, I_SUB, I_SLL, I_SLT, I_SLTU, I_XOR, I_SRL, I_SRA, I_OR, I_AND:
        r = CAT_R;
      I_ADDI, I_SLTI, I_SLTIU, I_XORI, I_ORI, I_ANDI, I_SLLI, I_SRLI, I_SRAI:
        r = CAT_I_ALU;
      I_LB, I_LH, I_LW, I_LBU, I_LHU:
        r = CAT_I_LOAD;
      I_JALR:                         r = CAT_I_JALR;
      I_SB, I_SH, I_SW:               r = CAT_S;
      I_BEQ, I_BNE, I_BLT, I_BGE, I_BLTU, I_BGEU:
        r = CAT_B;
      I_LUI, I_AUIPC:                 r = CAT_U;
      I_JAL:                          r = CAT_J;
      I_ECALL, I_EBREAK:              r = CAT_SYS;
      default:                        r = CAT_ILLEGAL;
    endcase
    return r;
  endfunction

  // Signed 12-bit immediate classes (value passed sign-extended to 32 bits).
  function automatic int f_imm12_class(input logic [31:0] v);
    if (v == 32'd0)              return 0;  // zero
    else if (v == 32'd1)         return 1;  // +1
    else if (v == 32'hFFFF_FFFF) return 2;  // -1
    else if (v == 32'd2047)      return 3;  // max positive
    else if (v == 32'hFFFF_F800) return 4;  // min negative
    else if (!v[31])             return 5;  // other positive
    else                         return 6;  // other negative
  endfunction

  function automatic string f_imm_cls_name(input int c);
    case (c)
      0:       return "zero";
      1:       return "plus1";
      2:       return "minus1";
      3:       return "max2047";
      4:       return "minm2048";
      5:       return "pos_other";
      default: return "neg_other";
    endcase
  endfunction

  function automatic string f_imm_grp_name(input int g);
    case (g)
      0:       return "I_ALU";
      1:       return "LOAD";
      2:       return "STORE";
      default: return "JALR";
    endcase
  endfunction

  function automatic string f_u_cls_name(input int c);
    case (c)
      0:       return "zero";
      1:       return "lowest_nonzero";
      2:       return "msb_only";
      3:       return "all_ones";
      default: return "other";
    endcase
  endfunction

  function automatic string f_sh_cls_name(input int c);
    case (c)
      0:       return "shamt0";
      1:       return "shamt1";
      2:       return "shamt31";
      default: return "shamt_other";
    endcase
  endfunction

  // ---------------- reset mask ----------------
  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) out_of_reset <= 1'b0;
    else        out_of_reset <= 1'b1;
  end

  // ---------------- ID-stage sampling ----------------
  logic  issue;
  insn_e insn_id;
  cat_e  cat;

  assign issue   = ifid_valid && !redirect_ex && !bubble_ex;
  assign insn_id = f_decode(ifid_instr);
  assign cat     = f_cat(insn_id);

  logic [4:0] rd, rs1, rs2;
  assign rd  = ifid_instr[11:7];
  assign rs1 = ifid_instr[19:15];
  assign rs2 = ifid_instr[24:20];

  logic has_rd, reads_rs1, reads_rs2;
  assign has_rd    = (cat == CAT_R) || (cat == CAT_I_ALU) || (cat == CAT_I_LOAD) ||
                     (cat == CAT_I_JALR) || (cat == CAT_U) || (cat == CAT_J);
  assign reads_rs1 = (cat == CAT_R) || (cat == CAT_I_ALU) || (cat == CAT_I_LOAD) ||
                     (cat == CAT_I_JALR) || (cat == CAT_S) || (cat == CAT_B);
  assign reads_rs2 = (cat == CAT_R) || (cat == CAT_S) || (cat == CAT_B);

  logic [31:0] imm_i, imm_s, imm_u, imm_j;
  assign imm_i = {{20{ifid_instr[31]}}, ifid_instr[31:20]};
  assign imm_s = {{20{ifid_instr[31]}}, ifid_instr[31:25], ifid_instr[11:7]};
  assign imm_u = {ifid_instr[31:12], 12'd0};
  assign imm_j = {{11{ifid_instr[31]}}, ifid_instr[31], ifid_instr[19:12],
                  ifid_instr[20], ifid_instr[30:21], 1'b0};

  logic is_shift_imm;
  assign is_shift_imm = (insn_id == I_SLLI) || (insn_id == I_SRLI) || (insn_id == I_SRAI);

  // Immediate group (arithmetic immediates only; shifts are handled separately).
  int          imm_grp;
  logic [31:0] imm_v;
  int          imm_cls;

  always_comb begin
    imm_grp = -1;
    imm_v   = 32'd0;
    case (cat)
      CAT_I_ALU:  begin if (!is_shift_imm) begin imm_grp = 0; imm_v = imm_i; end end
      CAT_I_LOAD: begin imm_grp = 1; imm_v = imm_i; end
      CAT_S:      begin imm_grp = 2; imm_v = imm_s; end
      CAT_I_JALR: begin imm_grp = 3; imm_v = imm_i; end
      default: begin end
    endcase
  end

  assign imm_cls = f_imm12_class(imm_v);

  // U-type group: 0 = LUI, 1 = AUIPC.
  int u_grp, u_cls;
  always_comb begin
    u_grp = -1;
    if (insn_id == I_LUI)        u_grp = 0;
    else if (insn_id == I_AUIPC) u_grp = 1;
    if (imm_u == 32'd0)                u_cls = 0;
    else if (imm_u == 32'h0000_1000)   u_cls = 1;
    else if (imm_u == 32'h8000_0000)   u_cls = 2;
    else if (imm_u == 32'hFFFF_F000)   u_cls = 3;
    else                               u_cls = 4;
  end

  // Shift-immediate group: 0 = SLLI, 1 = SRLI, 2 = SRAI.
  int sh_grp, sh_cls;
  always_comb begin
    sh_grp = -1;
    if (insn_id == I_SLLI)      sh_grp = 0;
    else if (insn_id == I_SRLI) sh_grp = 1;
    else if (insn_id == I_SRAI) sh_grp = 2;
    if (rs2 == 5'd0)       sh_cls = 0;
    else if (rs2 == 5'd1)  sh_cls = 1;
    else if (rs2 == 5'd31) sh_cls = 2;
    else                   sh_cls = 3;
  end

  // ---------------- EX-stage sampling ----------------
  logic        ex_valid, alu_used;
  logic        a31, b31, r31, eq_ab, a_zero, b_zero;
  logic [4:0]  shamt;
  logic [32:0] add33;

  assign ex_valid = idex_valid && !exception_ex;
  assign alu_used = ex_valid && idex_ctrl.reg_write && (idex_ctrl.wb_sel == WB_ALU);
  assign a31      = op_a[31];
  assign b31      = op_b[31];
  assign r31      = alu_result[31];
  assign eq_ab    = (op_a == op_b);
  assign a_zero   = (op_a == 32'd0);
  assign b_zero   = (op_b == 32'd0);
  assign shamt    = op_b[4:0];
  assign add33    = {1'b0, op_a} + {1'b0, op_b};

  // ---------------- counters ----------------
  int unsigned insn_hits [0:I_COUNT-1];
  int unsigned cat_hits  [0:CAT_COUNT-1];
  int unsigned rd_hits   [0:31];
  int unsigned rs1_hits  [0:31];
  int unsigned rs2_hits  [0:31];
  int unsigned imm_hits  [0:3][0:6];
  int unsigned u_hits    [0:1][0:4];
  int unsigned sh_hits   [0:2][0:3];
  int unsigned alu_hits  [0:11][0:1];

  initial begin
    for (int k = 0; k < int'(I_COUNT); k++)   insn_hits[k] = 0;
    for (int k = 0; k < int'(CAT_COUNT); k++) cat_hits[k]  = 0;
    for (int k = 0; k < 32; k++) begin
      rd_hits[k] = 0;
      rs1_hits[k] = 0;
      rs2_hits[k] = 0;
    end
    for (int g = 0; g < 4; g++) for (int c = 0; c < 7; c++) imm_hits[g][c] = 0;
    for (int g = 0; g < 2; g++) for (int c = 0; c < 5; c++) u_hits[g][c]   = 0;
    for (int g = 0; g < 3; g++) for (int c = 0; c < 4; c++) sh_hits[g][c]  = 0;
    for (int o = 0; o < 12; o++) for (int s = 0; s < 2; s++) alu_hits[o][s] = 0;
  end

  always @(posedge clk) begin
    if (out_of_reset && issue) begin
      insn_hits[int'(insn_id)] <= insn_hits[int'(insn_id)] + 1;
      cat_hits[int'(cat)]      <= cat_hits[int'(cat)] + 1;
      if (has_rd)        rd_hits[rd]   <= rd_hits[rd]   + 1;
      if (reads_rs1)     rs1_hits[rs1] <= rs1_hits[rs1] + 1;
      if (reads_rs2)     rs2_hits[rs2] <= rs2_hits[rs2] + 1;
      if (imm_grp >= 0)  imm_hits[imm_grp][imm_cls] <= imm_hits[imm_grp][imm_cls] + 1;
      if (u_grp >= 0)    u_hits[u_grp][u_cls]       <= u_hits[u_grp][u_cls] + 1;
      if (sh_grp >= 0)   sh_hits[sh_grp][sh_cls]    <= sh_hits[sh_grp][sh_cls] + 1;
    end
    if (out_of_reset && alu_used)
      alu_hits[int'(idex_ctrl.alu_op)][int'(idex_ctrl.opb_sel)] <=
          alu_hits[int'(idex_ctrl.alu_op)][int'(idex_ctrl.opb_sel)] + 1;
  end

  // ---------------- cover properties for the array bins ----------------
  generate
    for (genvar gi = 0; gi < int'(I_COUNT); gi++) begin : g_insn
      cp: cover property (@(posedge clk) disable iff (!out_of_reset)
            (issue && (int'(insn_id) == gi)));
    end
    for (genvar gc = 0; gc < int'(CAT_COUNT); gc++) begin : g_cat
      cp: cover property (@(posedge clk) disable iff (!out_of_reset)
            (issue && (int'(cat) == gc)));
    end
    for (genvar gr = 0; gr < 32; gr++) begin : g_reg
      cp_rd:  cover property (@(posedge clk) disable iff (!out_of_reset)
                (issue && has_rd && (int'(rd) == gr)));
      cp_rs1: cover property (@(posedge clk) disable iff (!out_of_reset)
                (issue && reads_rs1 && (int'(rs1) == gr)));
      cp_rs2: cover property (@(posedge clk) disable iff (!out_of_reset)
                (issue && reads_rs2 && (int'(rs2) == gr)));
    end
    for (genvar ig = 0; ig < 4; ig++) begin : g_imm
      for (genvar ic = 0; ic < 7; ic++) begin : g_cls
        cp: cover property (@(posedge clk) disable iff (!out_of_reset)
              (issue && (imm_grp == ig) && (imm_cls == ic)));
      end
    end
    for (genvar ug = 0; ug < 2; ug++) begin : g_u
      for (genvar uc = 0; uc < 5; uc++) begin : g_cls
        cp: cover property (@(posedge clk) disable iff (!out_of_reset)
              (issue && (u_grp == ug) && (u_cls == uc)));
      end
    end
    for (genvar sg = 0; sg < 3; sg++) begin : g_sh
      for (genvar sc = 0; sc < 4; sc++) begin : g_cls
        cp: cover property (@(posedge clk) disable iff (!out_of_reset)
              (issue && (sh_grp == sg) && (sh_cls == sc)));
      end
    end
    for (genvar ao = 0; ao < 12; ao++) begin : g_alu
      for (genvar as = 0; as < 2; as++) begin : g_opb
        cp: cover property (@(posedge clk) disable iff (!out_of_reset)
              (alu_used && (int'(idex_ctrl.alu_op) == ao) &&
               (int'(idex_ctrl.opb_sel) == as)));
      end
    end
  endgenerate

  // ================= 3. Register usage (scalar points) =================
  `IC_POINT(FC_INS_REG_rs1_eq_rs2,
      issue && reads_rs1 && reads_rs2 && rs1 == rs2 && rs1 != 5'd0)
  `IC_POINT(FC_INS_REG_rd_eq_rs1,
      issue && has_rd && reads_rs1 && rd == rs1 && rd != 5'd0)
  `IC_POINT(FC_INS_REG_rd_eq_rs2,
      issue && has_rd && reads_rs2 && rd == rs2 && rd != 5'd0)
  `IC_POINT(FC_INS_REG_rd_eq_rs1_eq_rs2,
      issue && has_rd && reads_rs1 && reads_rs2 && rd == rs1 && rd == rs2 && rd != 5'd0)
  `IC_POINT(FC_INS_REG_rs1_is_x0, issue && reads_rs1 && rs1 == 5'd0)
  `IC_POINT(FC_INS_REG_rs2_is_x0, issue && reads_rs2 && rs2 == 5'd0)
  `IC_POINT(FC_INS_REG_nop,       issue && ifid_instr == 32'h0000_0013)
  `IC_POINT(FC_INS_REG_jal_call_ra,  issue && cat == CAT_J && rd == 5'd1)
  `IC_POINT(FC_INS_REG_jalr_ret,
      issue && cat == CAT_I_JALR && rd == 5'd0 && rs1 == 5'd1 && imm_i == 32'd0)

  // ================= 6a. Category x destination x0 =================
  `IC_POINT(FC_INS_X_rd_x0_R,     issue && cat == CAT_R      && rd == 5'd0)
  `IC_POINT(FC_INS_X_rd_x0_I_ALU, issue && cat == CAT_I_ALU  && rd == 5'd0)
  `IC_POINT(FC_INS_X_rd_x0_LOAD,  issue && cat == CAT_I_LOAD && rd == 5'd0)
  `IC_POINT(FC_INS_X_rd_x0_JALR,  issue && cat == CAT_I_JALR && rd == 5'd0)
  `IC_POINT(FC_INS_X_rd_x0_U,     issue && cat == CAT_U      && rd == 5'd0)
  `IC_POINT(FC_INS_X_rd_x0_J,     issue && cat == CAT_J      && rd == 5'd0)

  // ================= 6b. Category x rd == rs1 =================
  `IC_POINT(FC_INS_X_rd_eq_rs1_R,
      issue && cat == CAT_R && rd == rs1 && rd != 5'd0)
  `IC_POINT(FC_INS_X_rd_eq_rs1_I_ALU,
      issue && cat == CAT_I_ALU && rd == rs1 && rd != 5'd0)
  `IC_POINT(FC_INS_X_rd_eq_rs1_LOAD,
      issue && cat == CAT_I_LOAD && rd == rs1 && rd != 5'd0)
  `IC_POINT(FC_INS_X_rd_eq_rs1_JALR,
      issue && cat == CAT_I_JALR && rd == rs1 && rd != 5'd0)

  // ================= 4. Immediates (scalar points) =================
  `IC_POINT(FC_INS_IMM_jal_forward,  issue && cat == CAT_J && !imm_j[31])
  `IC_POINT(FC_INS_IMM_jal_backward, issue && cat == CAT_J &&  imm_j[31])
  // Shift-immediate with funct7 bits the spec does not allow. The DUT
  // does not trap on these, so this is a diagnostic, not a requirement.
  `IC_POINT(FC_INS_DIAG_shift_nonstd_funct7,
      issue &&
      (ifid_instr[6:0] == 7'b0010011) &&
      (
        (ifid_instr[14:12] == 3'b001 &&
         ifid_instr[31:25] != 7'b0000000) ||
        (ifid_instr[14:12] == 3'b101 &&
         ifid_instr[31:25] != 7'b0000000 &&
         ifid_instr[31:25] != 7'b0100000)
      ))

  // ================= 5. ALU operand scenarios (EX stage) =================
  // ADD
  `IC_POINT(FC_ALU_ADD_ovf_pos,
      alu_used && idex_ctrl.alu_op == ALU_ADD && !a31 && !b31 && r31)
  `IC_POINT(FC_ALU_ADD_ovf_neg,
      alu_used && idex_ctrl.alu_op == ALU_ADD && a31 && b31 && !r31)
  `IC_POINT(FC_ALU_ADD_carry_out,
      alu_used && idex_ctrl.alu_op == ALU_ADD && add33[32])
  `IC_POINT(FC_ALU_ADD_zero_result,
      alu_used && idex_ctrl.alu_op == ALU_ADD && alu_result == 32'd0)
  // SUB
  `IC_POINT(FC_ALU_SUB_ovf,
      alu_used && idex_ctrl.alu_op == ALU_SUB && (a31 != b31) && (r31 != a31))
  `IC_POINT(FC_ALU_SUB_borrow,
      alu_used && idex_ctrl.alu_op == ALU_SUB && (op_a < op_b))
  `IC_POINT(FC_ALU_SUB_equal_operands,
      alu_used && idex_ctrl.alu_op == ALU_SUB && eq_ab)
  // SLT
  `IC_POINT(FC_ALU_SLT_result1,
      alu_used && idex_ctrl.alu_op == ALU_SLT && alu_result == 32'd1)
  `IC_POINT(FC_ALU_SLT_result0,
      alu_used && idex_ctrl.alu_op == ALU_SLT && alu_result == 32'd0)
  `IC_POINT(FC_ALU_SLT_equal_operands,
      alu_used && idex_ctrl.alu_op == ALU_SLT && eq_ab)
  `IC_POINT(FC_ALU_SLT_sign_differs,
      alu_used && idex_ctrl.alu_op == ALU_SLT && (a31 != b31))
  // SLTU
  `IC_POINT(FC_ALU_SLTU_result1,
      alu_used && idex_ctrl.alu_op == ALU_SLTU && alu_result == 32'd1)
  `IC_POINT(FC_ALU_SLTU_result0,
      alu_used && idex_ctrl.alu_op == ALU_SLTU && alu_result == 32'd0)
  `IC_POINT(FC_ALU_SLTU_equal_operands,
      alu_used && idex_ctrl.alu_op == ALU_SLTU && eq_ab)
  `IC_POINT(FC_ALU_SLTU_sign_differs,
      alu_used && idex_ctrl.alu_op == ALU_SLTU && (a31 != b31))
  // Shifts
  `IC_POINT(FC_ALU_SLL_shamt0,
      alu_used && idex_ctrl.alu_op == ALU_SLL && shamt == 5'd0)
  `IC_POINT(FC_ALU_SLL_shamt31,
      alu_used && idex_ctrl.alu_op == ALU_SLL && shamt == 5'd31)
  `IC_POINT(FC_ALU_SLL_shamt_other,
      alu_used && idex_ctrl.alu_op == ALU_SLL && shamt != 5'd0 && shamt != 5'd31)
  `IC_POINT(FC_ALU_SRL_shamt0,
      alu_used && idex_ctrl.alu_op == ALU_SRL && shamt == 5'd0)
  `IC_POINT(FC_ALU_SRL_shamt31,
      alu_used && idex_ctrl.alu_op == ALU_SRL && shamt == 5'd31)
  `IC_POINT(FC_ALU_SRL_msb_set_shifted,
      alu_used && idex_ctrl.alu_op == ALU_SRL && a31 && shamt != 5'd0)
  `IC_POINT(FC_ALU_SRA_shamt0,
      alu_used && idex_ctrl.alu_op == ALU_SRA && shamt == 5'd0)
  `IC_POINT(FC_ALU_SRA_shamt31,
      alu_used && idex_ctrl.alu_op == ALU_SRA && shamt == 5'd31)
  `IC_POINT(FC_ALU_SRA_negative_shifted,
      alu_used && idex_ctrl.alu_op == ALU_SRA && a31 && shamt != 5'd0)
  `IC_POINT(FC_ALU_SRA_positive_shifted,
      alu_used && idex_ctrl.alu_op == ALU_SRA && !a31 && shamt != 5'd0)
  // Logic
  `IC_POINT(FC_ALU_AND_zero_result,
      alu_used && idex_ctrl.alu_op == ALU_AND && alu_result == 32'd0)
  `IC_POINT(FC_ALU_AND_all_ones_result,
      alu_used && idex_ctrl.alu_op == ALU_AND && alu_result == 32'hFFFF_FFFF)
  `IC_POINT(FC_ALU_AND_equal_operands,
      alu_used && idex_ctrl.alu_op == ALU_AND && eq_ab)
  `IC_POINT(FC_ALU_OR_zero_result,
      alu_used && idex_ctrl.alu_op == ALU_OR && alu_result == 32'd0)
  `IC_POINT(FC_ALU_OR_all_ones_result,
      alu_used && idex_ctrl.alu_op == ALU_OR && alu_result == 32'hFFFF_FFFF)
  `IC_POINT(FC_ALU_OR_equal_operands,
      alu_used && idex_ctrl.alu_op == ALU_OR && eq_ab)
  `IC_POINT(FC_ALU_XOR_zero_result,
      alu_used && idex_ctrl.alu_op == ALU_XOR && alu_result == 32'd0)
  `IC_POINT(FC_ALU_XOR_all_ones_result,
      alu_used && idex_ctrl.alu_op == ALU_XOR && alu_result == 32'hFFFF_FFFF)
  `IC_POINT(FC_ALU_XOR_one_operand_zero,
      alu_used && idex_ctrl.alu_op == ALU_XOR && (a_zero != b_zero))
  // AUIPC uses the PC as operand A.
  `IC_POINT(FC_ALU_AUIPC_pc_operand,
      alu_used && idex_ctrl.opa_sel == OP_A_PC)

  // ---------------- end-of-simulation summary ----------------
  final begin
    $display("");
    $display("functional_coverage: instruction hit counts");

    for (int k = 0; k < int'(CAT_COUNT); k++) begin
      cat_e  ce;
      ce = cat_e'(k);
      $display("  FC_INS_CAT_%-36s : %0d%s", ce.name(), cat_hits[k],
               (cat_hits[k] == 0) ? "  <-- NOT HIT" : "");
    end

    for (int k = 0; k < int'(I_COUNT); k++) begin
      insn_e ie;
      ie = insn_e'(k);
      $display("  FC_INS_INSN_%-34s : %0d%s", ie.name(), insn_hits[k],
               (insn_hits[k] == 0) ? "  <-- NOT HIT" : "");
    end

    for (int k = 0; k < 32; k++)
      $display("  FC_INS_RD_x%0d : %0d%s", k, rd_hits[k],
               (rd_hits[k] == 0) ? "  <-- NOT HIT" : "");
    for (int k = 0; k < 32; k++)
      $display("  FC_INS_RS1_x%0d : %0d%s", k, rs1_hits[k],
               (rs1_hits[k] == 0) ? "  <-- NOT HIT" : "");
    for (int k = 0; k < 32; k++)
      $display("  FC_INS_RS2_x%0d : %0d%s", k, rs2_hits[k],
               (rs2_hits[k] == 0) ? "  <-- NOT HIT" : "");

    for (int g = 0; g < 4; g++)
      for (int c = 0; c < 7; c++)
        $display("  FC_INS_IMM_%s_%-20s : %0d%s", f_imm_grp_name(g), f_imm_cls_name(c),
                 imm_hits[g][c], (imm_hits[g][c] == 0) ? "  <-- NOT HIT" : "");

    for (int g = 0; g < 2; g++)
      for (int c = 0; c < 5; c++)
        $display("  FC_INS_IMM_%s_%-20s : %0d%s", (g == 0) ? "LUI" : "AUIPC",
                 f_u_cls_name(c), u_hits[g][c],
                 (u_hits[g][c] == 0) ? "  <-- NOT HIT" : "");

    for (int g = 0; g < 3; g++)
      for (int c = 0; c < 4; c++)
        $display("  FC_INS_IMM_%s_%-20s : %0d%s",
                 (g == 0) ? "SLLI" : ((g == 1) ? "SRLI" : "SRAI"),
                 f_sh_cls_name(c), sh_hits[g][c],
                 (sh_hits[g][c] == 0) ? "  <-- NOT HIT" : "");

    // ALU op x operand-B source. Structurally impossible pairs are skipped:
    // SUB with an immediate, LUI with rs2, and COPY_B (unused).
    for (int o = 0; o < 12; o++) begin
      alu_op_e ae;
      ae = alu_op_e'(o);
      for (int s = 0; s < 2; s++) begin
        if (!((o == int'(ALU_SUB) && s == 1) ||
              (o == int'(ALU_LUI) && s == 0) ||
              (o == int'(ALU_COPY_B))))
          $display("  FC_INS_X_ALU_%s_%-24s : %0d%s", ae.name(), (s == 0) ? "RS2" : "IMM",
                   alu_hits[o][s], (alu_hits[o][s] == 0) ? "  <-- NOT HIT" : "");
      end
    end

    `IC_REPORT(FC_INS_REG_rs1_eq_rs2)
    `IC_REPORT(FC_INS_REG_rd_eq_rs1)
    `IC_REPORT(FC_INS_REG_rd_eq_rs2)
    `IC_REPORT(FC_INS_REG_rd_eq_rs1_eq_rs2)
    `IC_REPORT(FC_INS_REG_rs1_is_x0)
    `IC_REPORT(FC_INS_REG_rs2_is_x0)
    `IC_REPORT(FC_INS_REG_nop)
    `IC_REPORT(FC_INS_REG_jal_call_ra)
    `IC_REPORT(FC_INS_REG_jalr_ret)
    `IC_REPORT(FC_INS_X_rd_x0_R)
    `IC_REPORT(FC_INS_X_rd_x0_I_ALU)
    `IC_REPORT(FC_INS_X_rd_x0_LOAD)
    `IC_REPORT(FC_INS_X_rd_x0_JALR)
    `IC_REPORT(FC_INS_X_rd_x0_U)
    `IC_REPORT(FC_INS_X_rd_x0_J)
    `IC_REPORT(FC_INS_X_rd_eq_rs1_R)
    `IC_REPORT(FC_INS_X_rd_eq_rs1_I_ALU)
    `IC_REPORT(FC_INS_X_rd_eq_rs1_LOAD)
    `IC_REPORT(FC_INS_X_rd_eq_rs1_JALR)
    `IC_REPORT(FC_INS_IMM_jal_forward)
    `IC_REPORT(FC_INS_IMM_jal_backward)
    `IC_REPORT(FC_INS_DIAG_shift_nonstd_funct7)
    `IC_REPORT(FC_ALU_ADD_ovf_pos)
    `IC_REPORT(FC_ALU_ADD_ovf_neg)
    `IC_REPORT(FC_ALU_ADD_carry_out)
    `IC_REPORT(FC_ALU_ADD_zero_result)
    `IC_REPORT(FC_ALU_SUB_ovf)
    `IC_REPORT(FC_ALU_SUB_borrow)
    `IC_REPORT(FC_ALU_SUB_equal_operands)
    `IC_REPORT(FC_ALU_SLT_result1)
    `IC_REPORT(FC_ALU_SLT_result0)
    `IC_REPORT(FC_ALU_SLT_equal_operands)
    `IC_REPORT(FC_ALU_SLT_sign_differs)
    `IC_REPORT(FC_ALU_SLTU_result1)
    `IC_REPORT(FC_ALU_SLTU_result0)
    `IC_REPORT(FC_ALU_SLTU_equal_operands)
    `IC_REPORT(FC_ALU_SLTU_sign_differs)
    `IC_REPORT(FC_ALU_SLL_shamt0)
    `IC_REPORT(FC_ALU_SLL_shamt31)
    `IC_REPORT(FC_ALU_SLL_shamt_other)
    `IC_REPORT(FC_ALU_SRL_shamt0)
    `IC_REPORT(FC_ALU_SRL_shamt31)
    `IC_REPORT(FC_ALU_SRL_msb_set_shifted)
    `IC_REPORT(FC_ALU_SRA_shamt0)
    `IC_REPORT(FC_ALU_SRA_shamt31)
    `IC_REPORT(FC_ALU_SRA_negative_shifted)
    `IC_REPORT(FC_ALU_SRA_positive_shifted)
    `IC_REPORT(FC_ALU_AND_zero_result)
    `IC_REPORT(FC_ALU_AND_all_ones_result)
    `IC_REPORT(FC_ALU_AND_equal_operands)
    `IC_REPORT(FC_ALU_OR_zero_result)
    `IC_REPORT(FC_ALU_OR_all_ones_result)
    `IC_REPORT(FC_ALU_OR_equal_operands)
    `IC_REPORT(FC_ALU_XOR_zero_result)
    `IC_REPORT(FC_ALU_XOR_all_ones_result)
    `IC_REPORT(FC_ALU_XOR_one_operand_zero)
    `IC_REPORT(FC_ALU_AUIPC_pc_operand)
  end

endmodule : instruction_coverage

`undef IC_POINT
`undef IC_REPORT

// ============================================================
// Bind into every core_top. No RTL file is edited.
// ============================================================
bind core_top instruction_coverage u_instruction_coverage (
    .clk          (clk),
    .rst_n        (rst_n),

    .ifid_valid   (ifid_valid_q),
    .ifid_instr   (ifid_instr_q),
    .redirect_ex  (redirect_ex),
    .bubble_ex    (bubble_ex),

    .idex_valid   (idex_valid_q),
    .exception_ex (exception_ex),
    .idex_ctrl    (idex_ctrl_q),
    .op_a         (ex_stage_inst.op_a),
    .op_b         (ex_stage_inst.op_b),
    .alu_result   (ex_alu_result)
);
