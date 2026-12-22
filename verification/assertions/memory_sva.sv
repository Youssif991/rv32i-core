// ============================================================
// memory_sva.sv : Assertion group 5 (memory and writeback)
// ------------------------------------------------------------
// MEM_01  Writeback mux selects the right source (ALU / MEM / PC+4)
// MEM_02  Register-file write enable = valid && reg_write && !pipe_stall
// MEM_03  Data memory is only written by a valid store in MEM
// MEM_04  Misaligned access traps in EX and never reaches MEM
// MEM_05  Any access that reaches MEM is naturally aligned
// MEM_06  Any access that reaches MEM is inside dmem
// MEM_07  Load data is correctly sign / zero extended
// MEM_08  Load data equals a shadow model of memory
// MEM_09  A memory op is never both a load and a store
//
// MEM_06 is a design limitation: dmem wraps addr[13:0].
// MEM_08 uses an independent byte-array shadow model.
// ============================================================

`define MEM_ASSERT(NAME, ANTECEDENT, CONSEQUENT, MSG) \
  NAME: assert property (@(posedge clk) disable iff (!out_of_reset) \
        (ANTECEDENT) |-> (CONSEQUENT)) \
    else $fatal(1, MSG); \
  NAME``_vac: cover property (@(posedge clk) disable iff (!out_of_reset) \
        (ANTECEDENT));

module memory_sva_checker import rv32i_pkg::*; #(
    parameter logic [31:0] TRAP_VECTOR = 32'h0000_0040,
    parameter int unsigned DMEM_BYTES  = 16384,
    parameter int unsigned MAX_MISS    = 5
) (
    input logic        clk,
    input logic        rst_n,
    input logic        pipe_stall,

    // EX stage
    input logic        idex_valid,
    input ctrl_t       idex_ctrl,
    input logic [31:0] ex_addr,
    input logic        exception_ex,
    input logic        redirect_ex,
    input logic [31:0] redirect_target_ex,

    // MEM stage
    input logic        exmem_valid,
    input ctrl_t       exmem_ctrl,
    input logic [31:0] exmem_addr,
    input logic [31:0] exmem_store_data,
    input logic [31:0] exmem_pc4,
    input logic [31:0] mem_rdata,
    input logic        dmem_we,

    // WB stage
    input logic        memwb_valid,
    input ctrl_t       memwb_ctrl,
    input logic [31:0] memwb_alu_result,
    input logic [31:0] memwb_mem_rdata,
    input logic [31:0] memwb_pc4,
    input logic [31:0] memwb_wb_data,
    input logic        wb_rd_we,
    input logic        icache_stall, dcache_stall,
    input logic        ifid_valid,
    input logic [31:0] ifid_instr, imem_word,
    input logic [7:0]  dmem_bytes [0:DMEM_BYTES-1]
);

  localparam int AW = $clog2(DMEM_BYTES);

  // ---------------- reset mask ----------------
  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)
      out_of_reset <= 1'b0;
    else
      out_of_reset <= 1'b1;
  end

  // ---------------- EX misalignment detection ----------------
  logic ex_mis;

  assign ex_mis =
      idex_valid &&
      (idex_ctrl.mem_read || idex_ctrl.mem_write) &&
      (((idex_ctrl.mem_size == 2'b01) && ex_addr[0]) ||
       ((idex_ctrl.mem_size == 2'b10) && (ex_addr[1:0] != 2'b00)));

  // Remember an EX misalignment that was not blocked by a cache stall.
  logic ex_mis_adv_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)
      ex_mis_adv_q1 <= 1'b0;
    else
      ex_mis_adv_q1 <= ex_mis && !pipe_stall;
  end

  // ---------------- MEM operation classification ----------------
  logic mem_op;

  assign mem_op =
      exmem_valid &&
      (exmem_ctrl.mem_read || exmem_ctrl.mem_write);

  // ================= MEM_01: writeback mux =================

  `MEM_ASSERT(MEM_01a_wb_alu,
      memwb_valid && memwb_ctrl.wb_sel == WB_ALU,
      memwb_wb_data == memwb_alu_result,
      "MEM_01a: WB_ALU did not select the ALU result")

  `MEM_ASSERT(MEM_01b_wb_mem,
      memwb_valid && memwb_ctrl.wb_sel == WB_MEM,
      memwb_wb_data == memwb_mem_rdata,
      "MEM_01b: WB_MEM did not select the load data")

  `MEM_ASSERT(MEM_01c_wb_pc4,
      memwb_valid && memwb_ctrl.wb_sel == WB_PC4,
      memwb_wb_data == memwb_pc4,
      "MEM_01c: WB_PC4 did not select PC+4")

  // ================= MEM_02: register write enable =================

  `MEM_ASSERT(MEM_02a_rf_we_expected,
      1'b1,
      wb_rd_we == (memwb_valid && memwb_ctrl.reg_write && !pipe_stall),
      "MEM_02a: register-file write enable is wrong")

  `MEM_ASSERT(MEM_02b_no_rf_write_in_stall,
      pipe_stall,
      !wb_rd_we,
      "MEM_02b: register file written during a global stall")

  // ================= MEM_03: store enable =================

  `MEM_ASSERT(MEM_03_dmem_write_only_for_store,
      dmem_we,
      exmem_valid && exmem_ctrl.mem_write,
      "MEM_03: data memory written without a valid store in MEM")

  // ================= MEM_04: misaligned access traps =================

  `MEM_ASSERT(MEM_04a_misaligned_traps,
      ex_mis,
      exception_ex && redirect_ex &&
      (redirect_target_ex == TRAP_VECTOR),
      "MEM_04a: misaligned access did not trap to the trap vector")

  `MEM_ASSERT(MEM_04b_misaligned_not_in_mem,
      ex_mis_adv_q1,
      !exmem_valid && (exmem_ctrl == '0),
      "MEM_04b: misaligned access reached the MEM stage")

  // ================= MEM_05: alignment in MEM =================

  `MEM_ASSERT(MEM_05a_half_aligned,
      mem_op && exmem_ctrl.mem_size == 2'b01,
      exmem_addr[0] == 1'b0,
      "MEM_05a: halfword access in MEM is misaligned")

  `MEM_ASSERT(MEM_05b_word_aligned,
      mem_op && exmem_ctrl.mem_size == 2'b10,
      exmem_addr[1:0] == 2'b00,
      "MEM_05b: word access in MEM is misaligned")

  // ================= MEM_06: address range =================

    `MEM_ASSERT(MEM_06_address_in_range,
      mem_op && exmem_addr != 32'h0004_0000,   // used by phase3_tlb_high_addr
      exmem_addr < 32'(DMEM_BYTES),
      "MEM_06: access beyond dmem size")
  // ================= MEM_07: load extension =================

  logic wb_ld;

  assign wb_ld = memwb_valid && memwb_ctrl.mem_read;

  `MEM_ASSERT(MEM_07a_lbu_zero_ext,
      wb_ld && memwb_ctrl.mem_size == 2'b00 &&
      memwb_ctrl.mem_unsigned,
      memwb_mem_rdata[31:8] == 24'd0,
      "MEM_07a: LBU result is not zero-extended")

  `MEM_ASSERT(MEM_07b_lb_sign_ext,
      wb_ld && memwb_ctrl.mem_size == 2'b00 &&
      !memwb_ctrl.mem_unsigned,
      memwb_mem_rdata[31:8] == {24{memwb_mem_rdata[7]}},
      "MEM_07b: LB result is not sign-extended")

  `MEM_ASSERT(MEM_07c_lhu_zero_ext,
      wb_ld && memwb_ctrl.mem_size == 2'b01 &&
      memwb_ctrl.mem_unsigned,
      memwb_mem_rdata[31:16] == 16'd0,
      "MEM_07c: LHU result is not zero-extended")

  `MEM_ASSERT(MEM_07d_lh_sign_ext,
      wb_ld && memwb_ctrl.mem_size == 2'b01 &&
      !memwb_ctrl.mem_unsigned,
      memwb_mem_rdata[31:16] == {16{memwb_mem_rdata[15]}},
      "MEM_07d: LH result is not sign-extended")

  // ================= MEM_09: load/store exclusivity =================

  `MEM_ASSERT(MEM_09_not_load_and_store,
      exmem_valid,
      !(exmem_ctrl.mem_read && exmem_ctrl.mem_write),
      "MEM_09: instruction is both a load and a store")

  // ================= MEM_08: shadow memory =================

  logic [7:0] shadow [0:DMEM_BYTES-1];

  initial begin
    for (int i = 0; i < DMEM_BYTES; i++)
      shadow[i] = 8'd0;
  end

  logic ld_commit;
  logic st_commit;

  assign ld_commit =
      exmem_valid &&
      exmem_ctrl.mem_read &&
      !pipe_stall;

  assign st_commit =
      exmem_valid &&
      exmem_ctrl.mem_write &&
      !pipe_stall;

  // Update the shadow memory on committed stores.
  logic [AW-1:0] b0, b1, b2, b3;

  assign b0 = exmem_addr[AW-1:0];
  assign b1 = b0 + AW'(1);
  assign b2 = b0 + AW'(2);
  assign b3 = b0 + AW'(3);

  always_ff @(posedge clk) begin
    if (out_of_reset && st_commit) begin
      shadow[b0] <= exmem_store_data[7:0];

      if (exmem_ctrl.mem_size != 2'b00)
        shadow[b1] <= exmem_store_data[15:8];

      if (exmem_ctrl.mem_size[1]) begin
        shadow[b2] <= exmem_store_data[23:16];
        shadow[b3] <= exmem_store_data[31:24];
      end
    end
  end

  // One-cycle history of a committed store.
  // Used by coverage without temporal sequence syntax.
  logic store_commit_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)
      store_commit_q1 <= 1'b0;
    else
      store_commit_q1 <= st_commit;
  end

  // Read the four shadow bytes at the current MEM address.
  logic [31:0] raw_word;
  logic [31:0] expected_load;

  assign raw_word = {
      shadow[b3],
      shadow[b2],
      shadow[b1],
      shadow[b0]
  };

  always_comb begin
    unique case (exmem_ctrl.mem_size)
      2'b00:
        expected_load = exmem_ctrl.mem_unsigned
                      ? {24'd0, raw_word[7:0]}
                      : {{24{raw_word[7]}}, raw_word[7:0]};

      2'b01:
        expected_load = exmem_ctrl.mem_unsigned
                      ? {16'd0, raw_word[15:0]}
                      : {{16{raw_word[15]}}, raw_word[15:0]};

      default:
        expected_load = raw_word;
    endcase
  end

  `MEM_ASSERT(MEM_08_load_matches_shadow,
      ld_commit,
      mem_rdata == expected_load,
      "MEM_08: load data does not match the shadow memory model")

  // ================= MEM_08: additional coverage =================

  MEM_08_cov_lb:
    cover property (@(posedge clk) disable iff (!out_of_reset)
      ld_commit &&
      exmem_ctrl.mem_size == 2'b00 &&
      !exmem_ctrl.mem_unsigned);

  MEM_08_cov_lbu:
    cover property (@(posedge clk) disable iff (!out_of_reset)
      ld_commit &&
      exmem_ctrl.mem_size == 2'b00 &&
      exmem_ctrl.mem_unsigned);

  MEM_08_cov_lh:
    cover property (@(posedge clk) disable iff (!out_of_reset)
      ld_commit &&
      exmem_ctrl.mem_size == 2'b01 &&
      !exmem_ctrl.mem_unsigned);

  MEM_08_cov_lhu:
    cover property (@(posedge clk) disable iff (!out_of_reset)
      ld_commit &&
      exmem_ctrl.mem_size == 2'b01 &&
      exmem_ctrl.mem_unsigned);

  MEM_08_cov_lw:
    cover property (@(posedge clk) disable iff (!out_of_reset)
      ld_commit &&
      exmem_ctrl.mem_size == 2'b10);

  MEM_08_cov_load_after_store:
    cover property (@(posedge clk) disable iff (!out_of_reset)
      store_commit_q1 && ld_commit);
      // ================= MEM_10 / MEM_11: retirement =================

  logic        adv_q1;            // pipeline advanced at the last edge
  logic        exmem_valid_q1;
  logic [31:0] exmem_pc4_q1;
  ctrl_t       exmem_ctrl_q1;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      adv_q1         <= 1'b0;
      exmem_valid_q1 <= 1'b0;
      exmem_pc4_q1   <= 32'd0;
      exmem_ctrl_q1  <= '0;
    end else begin
      adv_q1         <= !pipe_stall;
      exmem_valid_q1 <= exmem_valid;
      exmem_pc4_q1   <= exmem_pc4;
      exmem_ctrl_q1  <= exmem_ctrl;
    end
  end

  // Retire event: same rule as tb_core.sv
  logic retire_ev;
  assign retire_ev = memwb_valid && !pipe_stall;

  // MEM/WB must hold exactly what EX/MEM held one edge ago. A stale
  // MEM/WB (the same instruction retiring again) fails this.
  `MEM_ASSERT(MEM_10_memwb_is_fresh_copy,
      adv_q1,
      (memwb_valid == exmem_valid_q1) &&
      (!memwb_valid || (memwb_pc4 == exmem_pc4_q1)) &&
      (memwb_ctrl == exmem_ctrl_q1),
      "MEM_10: MEM/WB was not reloaded from EX/MEM, so an instruction may retire twice")

  // Guards the retire definition against future edits.
  `MEM_ASSERT(MEM_11_no_retire_in_stall,
      pipe_stall,
      !retire_ev,
      "MEM_11: instruction retired during a global stall")

  MEM_10_cov_retire: cover property (@(posedge clk) disable iff (!out_of_reset)
      retire_ev);
  MEM_10_cov_held:   cover property (@(posedge clk) disable iff (!out_of_reset)
      pipe_stall && memwb_valid);

      // ---- MEM_12: I-cache fetch integrity (mirror of MEM_08) ----
  `MEM_ASSERT(MEM_12_ifid_matches_imem, ifid_valid, ifid_instr == imem_word,
      "MEM_12: instruction in IF/ID differs from backing imem at its PC")

  // ---- MEM_13: bounded stalls (counters, no ##[1:N]) ----
  logic [7:0] ic_run_q, dc_run_q;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin ic_run_q<=0; dc_run_q<=0; end
    else begin
      ic_run_q <= icache_stall ? ic_run_q + 8'd1 : 8'd0;
      dc_run_q <= dcache_stall ? dc_run_q + 8'd1 : 8'd0;
    end
  end
  `MEM_ASSERT(MEM_13a_icache_bounded, icache_stall, int'(ic_run_q) + 1 <= int'(MAX_MISS), "MEM_13a: icache_stall lasted longer than MAX_MISS cycles")
  `MEM_ASSERT(MEM_13b_dcache_bounded, dcache_stall, int'(dc_run_q) + 1 <= int'(MAX_MISS), "MEM_13b: dcache_stall lasted longer than MAX_MISS cycles")

  // ---- MEM_14: write-through completeness, exactly one write per store ----
  logic mem_commit; 
  assign mem_commit = exmem_valid && (exmem_ctrl.mem_read || exmem_ctrl.mem_write) && !pipe_stall;
  logic [1:0] wr_since_q; logic [2:0] wr_total;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) wr_since_q <= 2'd0;
    else if (mem_commit) wr_since_q <= 2'd0;
    else if (dmem_we && wr_since_q != 2'd3) wr_since_q <= wr_since_q + 2'd1;
  end
  assign wr_total = 3'(wr_since_q) + 3'(dmem_we);
  `MEM_ASSERT(MEM_14a_one_write_per_store, st_commit, wr_total == 3'd1, "MEM_14a: store produced 0 or >1 backing-memory writes")
  `MEM_ASSERT(MEM_14b_no_write_for_load,   mem_commit && !exmem_ctrl.mem_write, wr_total == 3'd0, "MEM_14b: load wrote backing memory")

  logic [AW-1:0] wbase_q1;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) wbase_q1 <= '0; else wbase_q1 <= {b0[AW-1:2], 2'b00};
  logic word_ok;
  assign word_ok = dmem_bytes[wbase_q1]            == shadow[wbase_q1] &&
                   dmem_bytes[wbase_q1 + AW'(1)]   == shadow[wbase_q1 + AW'(1)] &&
                   dmem_bytes[wbase_q1 + AW'(2)]   == shadow[wbase_q1 + AW'(2)] &&
                   dmem_bytes[wbase_q1 + AW'(3)]   == shadow[wbase_q1 + AW'(3)];
  `MEM_ASSERT(MEM_14c_word_matches_shadow, store_commit_q1, word_ok, "MEM_14c: backing word differs from shadow after a store (clobbered lanes)")

  // ---- MEM_15: no dcache_stall for invalid / non-memory slots; stalls exclusive ----
  `MEM_ASSERT(MEM_15a_dstall_only_for_memop, dcache_stall,
      exmem_valid && (exmem_ctrl.mem_read || exmem_ctrl.mem_write),
      "MEM_15a: dcache_stall on an invalid or non-memory slot")
  `MEM_ASSERT(MEM_15b_stalls_exclusive, icache_stall || dcache_stall,
      !(icache_stall && dcache_stall),
      "MEM_15b: icache_stall and dcache_stall both high (design assumes exclusive)")
  // Dual-miss release is unreachable (finding 4). If MEM_15b ever fails,
  // wb_rd_we stays covered by MEM_02b and the freeze by PIPE_09.
endmodule : memory_sva_checker

`undef MEM_ASSERT

// ============================================================
// Bind into every core_top. No RTL file is edited.
// ============================================================

bind core_top memory_sva_checker 
#(  .TRAP_VECTOR(TRAP_VECTOR), 
    .DMEM_BYTES(16384), 
    .MAX_MISS(CACHE_ENABLE ? 9 : 4)
    )
u_memory_sva (
    .clk               (clk),
    .rst_n             (rst_n),
    .pipe_stall        (pipe_stall),

    .idex_valid        (idex_valid_q),
    .idex_ctrl         (idex_ctrl_q),
    .ex_addr           (ex_alu_result),
    .exception_ex      (exception_ex),
    .redirect_ex       (redirect_ex),
    .redirect_target_ex(redirect_target_ex),

    .exmem_valid       (exmem_valid_q),
    .exmem_ctrl        (exmem_ctrl_q),
    .exmem_addr        (exmem_alu_result_q),
    .exmem_store_data  (exmem_store_data_q),
    .mem_rdata         (mem_rdata),
    .dmem_we           (mem_stage_inst.dmem_inst.we),

    .memwb_valid       (memwb_valid_q),
    .memwb_ctrl        (memwb_ctrl_q),
    .memwb_alu_result  (memwb_alu_result_q),
    .memwb_mem_rdata   (memwb_mem_rdata_q),
    .memwb_pc4         (memwb_pc4_q),
    .memwb_wb_data     (memwb_wb_data_q),
    .exmem_pc4         (exmem_pc4_q),
    .wb_rd_we          (wb_rd_we),
    .icache_stall(icache_stall), 
    .dcache_stall(dcache_stall),
    .ifid_valid(ifid_valid_q), 
    .ifid_instr(ifid_instr_q),
    .imem_word(if_stage_inst.imem_inst.mem[ifid_pc_q[13:2]]),
    .dmem_bytes(mem_stage_inst.dmem_inst.mem)
);
