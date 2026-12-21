// ============================================================
// control_sva.sv : Assertion group 4 (control flow)
// ------------------------------------------------------------
// A07a..f  Each branch condition (BEQ BNE BLT BGE BLTU BGEU)
// A07g     No taken indication for a non-control instruction
// A08      Branch target = PC + immediate
// A09      JAL: always taken, target = PC + immediate
// A10a     JALR: always taken, target = (rs1 + imm) & ~1
// A10b     JALR target bit 0 is cleared
// A11a     Redirect beats a load-use stall (no cache stall)
// A11b     Any redirect with no cache stall updates the PC
// A11c     PC holds on a cache stall, or on a load-use stall
//          with no redirect
// A12a     Fetch PC is word-aligned
// A12b     Misaligned taken target -> redirect to trap vector
// A12c     Exception -> redirect to trap vector
// A13a-c   Predictor recovery (extra, needs idex_pred_* ports)
//
// if_stage PC priority (what A11 relies on):
//   rst_n low      -> 0
//   pipe_stall     -> hold
//   redirect       -> redirect target
//   load-use stall -> hold
//   otherwise      -> pc_d
// redirect_target_ex picks the destination; if_stage decides
// WHEN it is applied. Under pipe_stall the redirect stays
// asserted (EX is frozen) and is applied when the stall ends.
// ============================================================

`define CTL_ASSERT(NAME, ANTECEDENT, CONSEQUENT, MSG) \
  NAME: assert property (@(posedge clk) disable iff (!out_of_reset) \
        (ANTECEDENT) |-> (CONSEQUENT)) \
    else $fatal(1, MSG); \
  NAME``_vac: cover property (@(posedge clk) disable iff (!out_of_reset) \
        (ANTECEDENT));

module control_sva_checker #(
    parameter logic [31:0] TRAP_VECTOR = 32'h0000_0040,
    parameter int unsigned MAX_MISS    = 5,     // bind overrides: CACHE_ENABLE ? 5 : 0
    parameter int          ENTRIES     = 64,
    parameter int          IDX_W       = $clog2(ENTRIES)
) (
    input logic        clk,
    input logic        rst_n,

    // Stalls
    input logic        pipe_stall,
    input logic        stall_if,

    // EX instruction
    input logic        idex_valid,
    input logic [31:0] idex_pc,
    input logic [31:0] idex_imm,
    input logic        is_branch,
    input logic        is_jump,
    input logic [2:0]  branch_funct3,
    input logic        is_jalr,

    // Predictor state travelling with the EX instruction
    input logic        idex_pred_taken,
    input logic [31:0] idex_pred_target,

    // Forwarded operands
    input logic [31:0] rs1_fwd,
    input logic [31:0] rs2_fwd,

    // EX control-flow outputs
    input logic        jump_taken,
    input logic [31:0] jump_target,

    // Redirect / exception
    input logic        redirect_ex,
    input logic [31:0] redirect_target_ex,
    input logic        exception_ex,
    input logic        target_misaligned_ex,

    // Fetch PC
    input logic [31:0] if_pc,
    input logic        is_ecall, 
    input logic        illegal, mem_read, mem_write,
    input logic [1:0]  mem_size,
    input logic [31:0] ex_addr,
    input logic        exmem_valid, exmem_ctrl_zero, 
    input logic        ifid_valid, idex_ctrl_zero,
    input logic        if_pred_taken,
    input logic        bp_update_en,
    input logic [31:0] bp_pred_target,
    input logic [1:0]  bht [ENTRIES],
    input logic [IDX_W-1:0] bht_idx,
    input logic        bht_hit
);

  // ---------------- reset mask (async, mirrors the DUT) ----------------
  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) out_of_reset <= 1'b0;
    else        out_of_reset <= 1'b1;
  end

  // ---------------- one-cycle-ago copies ----------------
  logic        redirect_stall_q1;   // redirect while load-use stalled, no cache stall
  logic        redirect_any_q1;     // redirect, no cache stall
  logic [31:0] redirect_target_q1;
  logic        hold_q1;             // PC must hold in the next cycle
  logic [31:0] if_pc_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      redirect_stall_q1  <= 1'b0;
      redirect_any_q1    <= 1'b0;
      redirect_target_q1 <= 32'd0;
      hold_q1            <= 1'b0;
      if_pc_q1           <= 32'd0;
    end else begin
      redirect_stall_q1  <= redirect_ex && stall_if && !pipe_stall;
      redirect_any_q1    <= redirect_ex && !pipe_stall;
      redirect_target_q1 <= redirect_target_ex;
      hold_q1            <= pipe_stall || (stall_if && !redirect_ex);
      if_pc_q1           <= if_pc;
    end
  end


      logic redirect_adv_q1, exc_adv_q1, seq_q1;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin redirect_adv_q1<=0; exc_adv_q1<=0; seq_q1<=0; end
    else begin
      redirect_adv_q1 <= redirect_ex && !pipe_stall;
      exc_adv_q1      <= exception_ex && !pipe_stall;
      seq_q1          <= !pipe_stall && !stall_if && !redirect_ex && !if_pred_taken;
    end
  end

  logic ex_mis;   // independent misalignment recompute
  assign ex_mis = idex_valid && (mem_read || mem_write) &&
      (((mem_size == 2'b01) && ex_addr[0]) || ((mem_size == 2'b10) && ex_addr[1:0] != 2'b00));

  logic ctl_ok; 
  assign ctl_ok = idex_valid && (is_branch || is_jump);

  logic mp_dir_a;
  assign mp_dir_a = idex_pred_taken && !jump_taken;

  logic mp_dir_b;
  assign mp_dir_b = !idex_pred_taken && jump_taken;

  logic mp_tgt;
  assign mp_tgt   = idex_pred_taken && jump_taken && (idex_pred_target != jump_target);
  // ---------------- independent expectations ----------------
  logic eq_ab, lt_s, lt_u;
  assign eq_ab = (rs1_fwd == rs2_fwd);
  assign lt_s  = ($signed(rs1_fwd) < $signed(rs2_fwd));
  assign lt_u  = (rs1_fwd < rs2_fwd);

  logic br_ok;
  assign br_ok = idex_valid && is_branch;

  // Misaligned taken target, recomputed from raw EX outputs
  logic tgt_misaligned;
  assign tgt_misaligned = idex_valid && jump_taken && (jump_target[1:0] != 2'b00);

  logic no_trap_ex;
  assign no_trap_ex = idex_valid && !exception_ex && !target_misaligned_ex;

  // ================= A07: branch conditions =================
  `CTL_ASSERT(A07a_beq,  br_ok && branch_funct3 == 3'b000,
      jump_taken == eq_ab,  "A07a: BEQ condition wrong")
  `CTL_ASSERT(A07b_bne,  br_ok && branch_funct3 == 3'b001,
      jump_taken == !eq_ab, "A07b: BNE condition wrong")
  `CTL_ASSERT(A07c_blt,  br_ok && branch_funct3 == 3'b100,
      jump_taken == lt_s,   "A07c: BLT condition wrong")
  `CTL_ASSERT(A07d_bge,  br_ok && branch_funct3 == 3'b101,
      jump_taken == !lt_s,  "A07d: BGE condition wrong")
  `CTL_ASSERT(A07e_bltu, br_ok && branch_funct3 == 3'b110,
      jump_taken == lt_u,   "A07e: BLTU condition wrong")
  `CTL_ASSERT(A07f_bgeu, br_ok && branch_funct3 == 3'b111,
      jump_taken == !lt_u,  "A07f: BGEU condition wrong")

  `CTL_ASSERT(A07g_no_taken_for_non_control,
      idex_valid && !is_branch && !is_jump,
      !jump_taken,
      "A07g: jump_taken set for a non-control instruction")

  // ================= A08 =================
  `CTL_ASSERT(A08_branch_target,
      br_ok,
      jump_target == (idex_pc + idex_imm),
      "A08: branch target is not PC + immediate")

  // ================= A09 =================
  `CTL_ASSERT(A09_jal,
      idex_valid && is_jump && !is_jalr,
      jump_taken && (jump_target == (idex_pc + idex_imm)),
      "A09: JAL taken/target wrong")

  // ================= A10 =================
  `CTL_ASSERT(A10a_jalr_target,
      idex_valid && is_jump && is_jalr,
      jump_taken && (jump_target == ((rs1_fwd + idex_imm) & 32'hFFFF_FFFE)),
      "A10a: JALR taken/target wrong")

  `CTL_ASSERT(A10b_jalr_bit0_clear,
      idex_valid && is_jump && is_jalr,
      jump_target[0] == 1'b0,
      "A10b: JALR target bit 0 not cleared")

  // ================= A11 =================
  // Registered: a redirect in cycle t (no cache stall) shows up as
  // if_pc == target in t+1.
  `CTL_ASSERT(A11a_redirect_over_load_use_stall,
      redirect_stall_q1,
      if_pc == redirect_target_q1,
      "A11a: redirect did not override load-use stall")

  `CTL_ASSERT(A11b_redirect_updates_pc,
      redirect_any_q1,
      if_pc == redirect_target_q1,
      "A11b: redirect did not update the fetch PC")

  // Cache stall wins over everything; load-use stall holds the PC
  // only when no redirect is present.
  `CTL_ASSERT(A11c_pc_holds,
      hold_q1,
      if_pc == if_pc_q1,
      "A11c: PC moved while it should have been held")

  // ================= A12 =================
  `CTL_ASSERT(A12a_fetch_pc_aligned,
      1'b1,
      if_pc[1:0] == 2'b00,
      "A12a: fetch PC is not word-aligned")

  `CTL_ASSERT(A12b_misaligned_target_traps,
      tgt_misaligned,
      redirect_ex && (redirect_target_ex == TRAP_VECTOR),
      "A12b: misaligned target did not redirect to the trap vector")

  `CTL_ASSERT(A12c_exception_traps,
      exception_ex,
      redirect_ex && (redirect_target_ex == TRAP_VECTOR),
      "A12c: exception did not redirect to the trap vector")

  // ================= A13: predictor recovery (extra) =================
  // Non-trapping redirect goes to the true next PC.
  `CTL_ASSERT(A13a_recovery_target,
      redirect_ex && no_trap_ex,
      redirect_target_ex == (jump_taken ? jump_target : (idex_pc + 32'd4)),
      "A13a: mispredict recovery target is wrong")

  // Correctly predicted taken: no redirect.
  `CTL_ASSERT(A13b_correct_taken_no_redirect,
      no_trap_ex && idex_pred_taken && jump_taken &&
      (idex_pred_target == jump_target),
      !redirect_ex,
      "A13b: redirect on a correctly predicted taken branch")

  // Correctly predicted not-taken: no redirect.
  `CTL_ASSERT(A13c_correct_not_taken_no_redirect,
      no_trap_ex && !idex_pred_taken && !jump_taken,
      !redirect_ex,
      "A13c: redirect on a correctly predicted not-taken branch")

    logic trap_ex;
  assign trap_ex = exception_ex || target_misaligned_ex;

  logic       trap_adv_q1;      // trap seen last cycle and the PC was allowed to move
  logic [7:0] trap_wait_q;      // consecutive cycles a trap is held by a global stall

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      trap_adv_q1 <= 1'b0;
      trap_wait_q <= 8'd0;
    end else begin
      trap_adv_q1 <= trap_ex && !pipe_stall;
      trap_wait_q <= (trap_ex && pipe_stall) ? trap_wait_q + 8'd1 : 8'd0;
    end
  end

  // EXC_01: N = 0, the redirect decision is made in the same cycle as detection.
  `CTL_ASSERT(EXC_01_trap_redirects_same_cycle,
      trap_ex,
      redirect_ex && (redirect_target_ex == TRAP_VECTOR),
      "EXC_01: exception/misaligned target did not redirect to the trap vector")

  // EXC_02: N = 1, if no stall blocked it, the fetch PC is the trap vector next cycle.
  `CTL_ASSERT(EXC_02_pc_is_trap_vector_next_cycle,
      trap_adv_q1,
      if_pc == TRAP_VECTOR,
      "EXC_02: fetch PC is not the trap vector one cycle after an unstalled trap")

  // EXC_03: a cache stall can delay the redirect, but only for MAX_STALL cycles.
  `CTL_ASSERT(EXC_03_trap_delay_bounded, 1'b1,
      (int'(trap_wait_q) <= int'(MAX_MISS)),
      "EXC_03: trap redirect delayed by a stall for more than MAX_MISS cycles") 

  EXC_cov_trap_in_stall: cover property (@(posedge clk) disable iff (!out_of_reset)
      trap_ex && pipe_stall);
  EXC_cov_trap_unstalled: cover property (@(posedge clk) disable iff (!out_of_reset)
      trap_adv_q1);

      // A14: mispredict must redirect (reverse of A13a/b/c)
  `CTL_ASSERT(A14a_pred_nt_actual_t, ctl_ok && no_trap_ex && mp_dir_a, redirect_ex, "A14a: taken predicted NT/T mismatch did not redirect")
  `CTL_ASSERT(A14b_pred_t_actual_nt, ctl_ok && no_trap_ex && mp_dir_b, redirect_ex, "A14b: NT predicted taken did not redirect")
  `CTL_ASSERT(A14c_wrong_target,     ctl_ok && no_trap_ex && mp_tgt,   redirect_ex, "A14c: wrong predicted target did not redirect")

  // A15: exception completeness, both directions
  `CTL_ASSERT(A15a_ecall_illegal_trap, idex_valid && (is_ecall || illegal), exception_ex, "A15a: ECALL/illegal did not raise exception_ex")
  `CTL_ASSERT(A15b_no_spurious_exception, idex_valid && !is_ecall && !illegal && !ex_mis, !exception_ex, "A15b: spurious exception_ex")

  // A16: every exception squashes EX/MEM (generalises MEM_04b)
  `CTL_ASSERT(A16_exception_squashes_exmem, exc_adv_q1, !exmem_valid && exmem_ctrl_zero, "A16: exception instruction advanced into EX/MEM")

  // A17: not-taken branch with misaligned target must not trap
  `CTL_ASSERT(A17_nt_branch_misaligned_no_trap,
      idex_valid && is_branch && !jump_taken && jump_target[1:0] != 2'b00 && !exception_ex,
      !target_misaligned_ex && (!redirect_ex || redirect_target_ex == idex_pc + 32'd4),
      "A17: non-taken branch with misaligned target trapped")

  // A18: any redirect flushes IF/ID and ID/EX
  `CTL_ASSERT(A18_redirect_flushes, redirect_adv_q1, !ifid_valid && !idex_valid && idex_ctrl_zero, "A18: redirect did not flush IF/ID and ID/EX")

  // A19: sequential PC advance
  `CTL_ASSERT(A19_sequential_pc, seq_q1, if_pc == if_pc_q1 + 32'd4, "A19: fetch PC did not advance by 4")
  
    logic [1:0] bht_q1 [ENTRIES];
  logic [1:0] old_q1; logic [IDX_W-1:0] idx_q1; logic en_q1, taken_q1, hit_q1, bht_changed;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      old_q1<=0; idx_q1<=0; en_q1<=0; taken_q1<=0; hit_q1<=0;
      for (int i=0;i<ENTRIES;i++) bht_q1[i] <= bht[i];
    end else begin
      old_q1 <= bht[bht_idx]; idx_q1 <= bht_idx; en_q1 <= bp_update_en;
      taken_q1 <= jump_taken; hit_q1 <= bht_hit;
      for (int i=0;i<ENTRIES;i++) bht_q1[i] <= bht[i];
    end
  end
  always_comb begin
    bht_changed = 1'b0;
    for (int i=0;i<ENTRIES;i++) if (bht[i] != bht_q1[i]) bht_changed = 1'b1;
  end

  function automatic logic [1:0] bht_next(logic [1:0] o, logic t, logic h);
    if (t) bht_next = h ? ((o == 2'b11) ? 2'b11 : o + 2'b01) : 2'b10; // alloc -> 10
    else   bht_next = h ? ((o == 2'b00) ? 2'b00 : o - 2'b01) : o;
  endfunction

  `CTL_ASSERT(BP_01_bht_next_state, en_q1, bht[idx_q1] == bht_next(old_q1, taken_q1, hit_q1), "BP_01: BHT next-state wrong")
  `CTL_ASSERT(BP_02a_sat_high, en_q1 && hit_q1 && taken_q1 && old_q1 == 2'b11, bht[idx_q1] == 2'b11, "BP_02a: 11 + taken did not saturate")
  `CTL_ASSERT(BP_02b_sat_low,  en_q1 && hit_q1 && !taken_q1 && old_q1 == 2'b00, bht[idx_q1] == 2'b00, "BP_02b: 00 + not-taken did not saturate")
  `CTL_ASSERT(BP_03_step_le_1_on_hit, en_q1 && hit_q1,
      (bht[idx_q1] > old_q1 ? bht[idx_q1] - old_q1 : old_q1 - bht[idx_q1]) <= 2'd1,
      "BP_03: BHT counter moved by more than 1 on a BTB hit")
  `CTL_ASSERT(BP_04_no_training_without_update, !en_q1, !bht_changed, "BP_04: BHT changed without bp_update_en")
  `CTL_ASSERT(BP_05_update_only_valid_control,  bp_update_en,
      idex_valid && (is_branch || is_jump) && !exception_ex && !target_misaligned_ex,
      "BP_05: predictor trained on invalid / non-control / trapping slot")
  `CTL_ASSERT(BP_06_pred_target_aligned, if_pred_taken, bp_pred_target[1:0] == 2'b00, "BP_06: predicted target misaligned")
  
  
  // ================= extra coverage =================
  A07_cov_taken: cover property (@(posedge clk) disable iff (!out_of_reset)
      br_ok && jump_taken);
  A07_cov_not_taken: cover property (@(posedge clk) disable iff (!out_of_reset)
      br_ok && !jump_taken);
  A11_cov_cache_stall_redirect: cover property (@(posedge clk) disable iff (!out_of_reset)
      redirect_ex && pipe_stall);
  A11_cov_load_use_hold: cover property (@(posedge clk) disable iff (!out_of_reset)
      stall_if && !redirect_ex && !pipe_stall);
  A13_cov_mispredict_redirect: cover property (@(posedge clk) disable iff (!out_of_reset)
      redirect_ex && no_trap_ex);

    

endmodule : control_sva_checker

`undef CTL_ASSERT

// ============================================================
// Bind into every core_top. No RTL file is edited.
// ============================================================
bind core_top control_sva_checker #(.TRAP_VECTOR(TRAP_VECTOR), .MAX_MISS(CACHE_ENABLE ? 5 : 0))
 control_sva_inst (
    .clk                  (clk),
    .rst_n                (rst_n),

    .pipe_stall           (pipe_stall),
    .stall_if             (stall_if),

    .idex_valid           (idex_valid_q),
    .idex_pc              (idex_pc_q),
    .idex_imm             (idex_imm_q),
    .is_branch            (idex_ctrl_q.is_branch),
    .is_jump              (idex_ctrl_q.is_jump),
    .branch_funct3        (idex_ctrl_q.branch_funct3),
    .is_jalr              (idex_ctrl_q.is_jump &&
                           (idex_ctrl_q.opa_sel == OP_A_RS1)),

    .idex_pred_taken      (idex_pred_taken_q),
    .idex_pred_target     (idex_pred_target_q),

    .rs1_fwd              (ex_stage_inst.rs1_fwd),
    .rs2_fwd              (ex_stage_inst.rs2_fwd),

    .jump_taken           (jump_taken_ex),
    .jump_target          (jump_target_ex),

    .redirect_ex          (redirect_ex),
    .redirect_target_ex   (redirect_target_ex),
    .exception_ex         (exception_ex),
    .target_misaligned_ex (target_misaligned_ex),

    .if_pc                (if_pc),
    .is_ecall(idex_ctrl_q.is_ecall), .illegal(idex_ctrl_q.illegal),
    .mem_read(idex_ctrl_q.mem_read), .mem_write(idex_ctrl_q.mem_write),
    .mem_size(idex_ctrl_q.mem_size), .ex_addr(ex_alu_result),
    .exmem_valid(exmem_valid_q), .exmem_ctrl_zero(exmem_ctrl_q == '0),
    .ifid_valid(ifid_valid_q), .idex_ctrl_zero(idex_ctrl_q == '0),
    .if_pred_taken(if_pred_taken), .bp_update_en(bp_update_en),
    .bp_pred_target(if_pred_target),
    .bht(bp_inst.bht_q), .bht_idx(bp_inst.upd_idx), .bht_hit(bp_inst.upd_hit)
);
