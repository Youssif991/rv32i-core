module hazard_sva_checker (
    input logic       clk,
    input logic       rst_n,
    input logic       pipe_stall,

    input logic [4:0] id_rs1_addr,
    input logic [4:0] id_rs2_addr,

    input logic       idex_valid,
    input logic       idex_mem_read,
    input logic [4:0] idex_rd_addr,

    input logic       stall_if,
    input logic       stall_id,
    input logic       bubble_ex,
    input logic        icache_stall, 
    input logic        dcache_stall, 
    input logic        redirect_ex, 
    input logic        ifid_valid, 
    input logic        idex_ctrl_zero,
    input logic        exmem_valid, 
    input logic        exmem_is_load,
    input logic [31:0] if_pc, 
    input logic [31:0] redirect_target_ex, 
    input logic [31:0] ifid_pc, 
    input logic [31:0] ifid_instr, 
    input logic [31:0] idex_pc, 
    input logic [31:0] exmem_pc4
);

  // Mirrors the DUT's async reset (same scheme as pipeline_sva)
  logic out_of_reset;
  logic stall_adv_q1;   // stall_if was high and the pipeline actually advanced

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      out_of_reset <= 1'b0;
      stall_adv_q1 <= 1'b0;
    end else begin
      out_of_reset <= 1'b1;
      stall_adv_q1 <= stall_if && !pipe_stall;
    end
  end

  logic stall_hold_q1, collide_rel_q1, pipe_stall_q1;
  logic [31:0] ifid_pc_q1, ifid_instr_q1, idex_pc_q1, tgt_q1; logic ifid_valid_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      stall_hold_q1<=0; collide_rel_q1<=0; pipe_stall_q1<=0;
      ifid_pc_q1<=0; ifid_instr_q1<=0; idex_pc_q1<=0; tgt_q1<=0; ifid_valid_q1<=0;
    end else begin
      pipe_stall_q1  <= pipe_stall;
      stall_hold_q1  <= stall_id && !redirect_ex && !pipe_stall;
      collide_rel_q1 <= pipe_stall_q1 && !pipe_stall && redirect_ex && bubble_ex;
      tgt_q1 <= redirect_target_ex;
      ifid_pc_q1 <= ifid_pc; ifid_instr_q1 <= ifid_instr; ifid_valid_q1 <= ifid_valid;
      idex_pc_q1 <= idex_pc;
    end
  end

  wire load_use_hazard =
      idex_valid && idex_mem_read && (idex_rd_addr != 5'd0) &&
      ((idex_rd_addr == id_rs1_addr) || (idex_rd_addr == id_rs2_addr));

  // A04: detection (combinational, same cycle)
  A04a_load_use_causes_stall: assert property (
      @(posedge clk) disable iff (!out_of_reset) load_use_hazard |-> stall_if)
    else $fatal(1, "A04a: load-use hazard did not assert stall_if");

  A04b_load_use_stalls_id: assert property (
      @(posedge clk) disable iff (!out_of_reset) load_use_hazard |-> stall_id)
    else $fatal(1, "A04b: load-use hazard did not assert stall_id");

  A04c_load_use_inserts_bubble: assert property (
      @(posedge clk) disable iff (!out_of_reset) load_use_hazard |-> bubble_ex)
    else $fatal(1, "A04c: load-use hazard did not assert bubble_ex");

  A04d_no_false_load_use_stall: assert property (
      @(posedge clk) disable iff (!out_of_reset) !load_use_hazard |-> !stall_if)
    else $fatal(1, "A04d: stall_if asserted without load-use hazard");

  // A05: a load-use stall lasts one *advancing* cycle. Cache stalls may hold it longer.
  A05_stall_is_one_cycle: assert property (
      @(posedge clk) disable iff (!out_of_reset) stall_adv_q1 |-> !stall_if)
    else $fatal(1, "A05: stall_if stayed high after the pipeline advanced");

  // A06: the three outputs always agree
  A06_hazard_outputs_equal: assert property (
      @(posedge clk) disable iff (!out_of_reset)
      (stall_if == stall_id) && (stall_id == bubble_ex))
    else $fatal(1, "A06: stall_if, stall_id and bubble_ex are inconsistent");

  // Cover: confirm the scenarios really occur
  A04_cov_load_use: cover property (
      @(posedge clk) disable iff (!out_of_reset)
      load_use_hazard && stall_if && stall_id && bubble_ex);

  A05_cov_stall_released: cover property (
      @(posedge clk) disable iff (!out_of_reset) stall_adv_q1 && !stall_if);

  A05_cov_stall_held_by_cache: cover property (
      @(posedge clk) disable iff (!out_of_reset) stall_if && pipe_stall);

      A07h_pipe_stall_composition: assert property (@(posedge clk) disable iff (!out_of_reset)
      pipe_stall == (icache_stall || dcache_stall))
    else $fatal(1, "A07h: pipe_stall != icache_stall || dcache_stall");

  A07h_vac: cover property (@(posedge clk) disable iff (!out_of_reset) icache_stall || dcache_stall);
  // No guard needed: in the no-cache build both stalls are constant 0.

  A08_ifid_holds_load_advances: assert property (@(posedge clk) disable iff (!out_of_reset)
      stall_hold_q1 |->
        (ifid_valid == ifid_valid_q1 && ifid_pc == ifid_pc_q1 && ifid_instr == ifid_instr_q1) &&
        (exmem_valid && exmem_is_load && exmem_pc4 == idex_pc_q1 + 32'd4))
    else $fatal(1, "A08: load-use stall: IF/ID not held or load not advanced cleanly");
  A08_vac: cover property (@(posedge clk) disable iff (!out_of_reset) stall_hold_q1);

  // Triple collision: first non-stalled cycle, redirect beats bubble.
  A09_redirect_beats_bubble_after_stall: assert property (@(posedge clk) disable iff (!out_of_reset)
      collide_rel_q1 |-> (if_pc == tgt_q1 && !ifid_valid && !idex_valid && idex_ctrl_zero))
    else $fatal(1, "A09: after pipe_stall cleared, redirect did not beat bubble_ex");
  A09_vac: cover property (@(posedge clk) disable iff (!out_of_reset) collide_rel_q1);

endmodule

bind core_top hazard_sva_checker hazard_sva_inst (
    .clk           (clk),
    .rst_n         (rst_n),
    .pipe_stall    (pipe_stall),
    .id_rs1_addr   (id_rs1_addr),
    .id_rs2_addr   (id_rs2_addr),
    .idex_valid    (idex_valid_q),
    .idex_mem_read (idex_ctrl_q.mem_read),
    .idex_rd_addr  (idex_rd_addr_q),
    .stall_if      (stall_if),
    .stall_id      (stall_id),
    .bubble_ex     (bubble_ex),
    .icache_stall(icache_stall),
    .dcache_stall(dcache_stall),
    .redirect_ex(redirect_ex), 
    .redirect_target_ex(redirect_target_ex),
    .ifid_valid(ifid_valid_q), 
    .ifid_pc(ifid_pc_q), 
    .ifid_instr(ifid_instr_q),
    .idex_ctrl_zero(idex_ctrl_q == '0), 
    .idex_pc(idex_pc_q),
    .exmem_valid(exmem_valid_q), 
    .exmem_is_load(exmem_ctrl_q.mem_read),
    .exmem_pc4(exmem_pc4_q), 
    .if_pc(if_pc)
);
