// ============================================================
// memory_coverage.sv — Functional Coverage for RV32I Memory Ops
// ------------------------------------------------------------
// Covers FC_MEM_01 through FC_MEM_43 across EX, MEM, and WB.
// out_of_reset flop (same method as the other coverage files),
// so rst_n is only ever used asynchronously.
//
// Instruction/size/alignment-OK bins are gated with
// !exception_ex so squashed (trapping) accesses are not counted
// as executed instructions.
// ============================================================

module memory_coverage import rv32i_pkg::*; #(
    parameter logic [31:0] TRAP_VECTOR = 32'h0000_0040,
    parameter int unsigned DMEM_BYTES  = 16384
) (
    input logic        clk,
    input logic        rst_n,

    // EX stage
    input logic        ex_valid,
    input ctrl_t       ex_ctrl,
    input logic [31:0] ex_addr,
    input logic        exception_ex,
    input logic        redirect_ex,
    input logic [31:0] redirect_target,

    // MEM stage
    input logic        mem_valid,
    input ctrl_t       mem_ctrl,
    input logic [31:0] mem_addr,
    input logic [31:0] mem_store_data,

    // WB stage
    input logic        wb_valid,
    input ctrl_t       wb_ctrl,
    input logic [4:0]  wb_rd,
    input logic [31:0] wb_mem_data
);

  localparam int NBINS = 43;

  // ------------------------------------------------------------
  // 0. Reset masking (no synchronous use of rst_n)
  // ------------------------------------------------------------

  logic out_of_reset;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) out_of_reset <= 1'b0;
    else        out_of_reset <= 1'b1;
  end

  // ------------------------------------------------------------
  // 1. EX-stage classification
  // ------------------------------------------------------------

  // Raw view (includes accesses that will trap)
  logic ex_raw_mem;
  logic ex_is_byte, ex_is_half, ex_is_word;
  logic ex_half_misaligned, ex_word_misaligned, ex_misaligned;
  logic ex_raw_load, ex_raw_store;

  assign ex_raw_load  = ex_valid && ex_ctrl.mem_read;
  assign ex_raw_store = ex_valid && ex_ctrl.mem_write;
  assign ex_raw_mem   = ex_raw_load || ex_raw_store;

  assign ex_is_byte = (ex_ctrl.mem_size == 2'b00);
  assign ex_is_half = (ex_ctrl.mem_size == 2'b01);
  assign ex_is_word = (ex_ctrl.mem_size == 2'b10);

  assign ex_half_misaligned = ex_is_half && ex_addr[0];
  assign ex_word_misaligned = ex_is_word && (ex_addr[1:0] != 2'b00);
  assign ex_misaligned      = ex_half_misaligned || ex_word_misaligned;

  // Executed view (excludes accesses squashed by an exception)
  logic ex_is_load, ex_is_store, ex_is_mem;
  logic ex_half_aligned, ex_word_aligned;

  assign ex_is_load  = ex_raw_load  && !exception_ex;
  assign ex_is_store = ex_raw_store && !exception_ex;
  assign ex_is_mem   = ex_is_load || ex_is_store;

  assign ex_half_aligned = ex_is_half && !ex_addr[0];
  assign ex_word_aligned = ex_is_word && (ex_addr[1:0] == 2'b00);

  // ------------------------------------------------------------
  // 2. WB-stage load classification
  // ------------------------------------------------------------

  logic wb_is_load, wb_is_store;
  logic wb_is_byte, wb_is_half;

  assign wb_is_load  = wb_valid && wb_ctrl.mem_read;
  assign wb_is_store = wb_valid && wb_ctrl.mem_write;
  assign wb_is_byte  = (wb_ctrl.mem_size == 2'b00);
  assign wb_is_half  = (wb_ctrl.mem_size == 2'b01);

  // ------------------------------------------------------------
  // 3. Coverage event conditions
  // ------------------------------------------------------------

  logic [NBINS:1] hit_ev;

  // Group A — Instructions (EX, executed only)
  assign hit_ev[1] = ex_is_load  && ex_is_byte && !ex_ctrl.mem_unsigned; // LB
  assign hit_ev[2] = ex_is_load  && ex_is_half && !ex_ctrl.mem_unsigned; // LH
  assign hit_ev[3] = ex_is_load  && ex_is_word && !ex_ctrl.mem_unsigned; // LW
  assign hit_ev[4] = ex_is_load  && ex_is_byte &&  ex_ctrl.mem_unsigned; // LBU
  assign hit_ev[5] = ex_is_load  && ex_is_half &&  ex_ctrl.mem_unsigned; // LHU
  assign hit_ev[6] = ex_is_store && ex_is_byte;                          // SB
  assign hit_ev[7] = ex_is_store && ex_is_half;                          // SH
  assign hit_ev[8] = ex_is_store && ex_is_word;                          // SW

  // Group B — Access size and load signedness (EX, executed only)
  assign hit_ev[9]  = ex_is_mem && ex_is_byte;
  assign hit_ev[10] = ex_is_mem && ex_is_half;
  assign hit_ev[11] = ex_is_mem && ex_is_word;
  assign hit_ev[12] = ex_is_load && ex_is_byte && !ex_ctrl.mem_unsigned;
  assign hit_ev[13] = ex_is_load && ex_is_byte &&  ex_ctrl.mem_unsigned;
  assign hit_ev[14] = ex_is_load && ex_is_half && !ex_ctrl.mem_unsigned;
  assign hit_ev[15] = ex_is_load && ex_is_half &&  ex_ctrl.mem_unsigned;

  // Group C — Address alignment (EX)
  assign hit_ev[16] = ex_is_mem && ex_is_byte;
  assign hit_ev[17] = ex_is_mem && ex_half_aligned;
  assign hit_ev[18] = ex_is_mem && ex_word_aligned;
  assign hit_ev[19] = ex_raw_mem && ex_half_misaligned;   // raw: traps
  assign hit_ev[20] = ex_raw_mem && ex_word_misaligned;   // raw: traps

  // Group D — Load data scenarios (WB)
  assign hit_ev[21] = wb_is_load && wb_is_byte && !wb_ctrl.mem_unsigned &&  wb_mem_data[31];
  assign hit_ev[22] = wb_is_load && wb_is_byte && !wb_ctrl.mem_unsigned && !wb_mem_data[31];
  assign hit_ev[23] = wb_is_load && wb_is_byte &&  wb_ctrl.mem_unsigned;
  assign hit_ev[24] = wb_is_load && wb_is_half && !wb_ctrl.mem_unsigned &&  wb_mem_data[31];
  assign hit_ev[25] = wb_is_load && wb_is_half && !wb_ctrl.mem_unsigned && !wb_mem_data[31];
  assign hit_ev[26] = wb_is_load && wb_is_half &&  wb_ctrl.mem_unsigned;
  assign hit_ev[27] = wb_is_load && (wb_mem_data == 32'h0000_0000);
  assign hit_ev[28] = wb_is_load && (wb_mem_data == 32'hFFFF_FFFF);

  // Group E — Pipeline and exception behavior
  assign hit_ev[29] = mem_valid && mem_ctrl.mem_read;
  // Store retired through WB (replaces the old tautological MEM-stage check)
  assign hit_ev[30] = wb_is_store;
  assign hit_ev[31] = wb_is_load && wb_ctrl.reg_write && (wb_rd != 5'd0);
  assign hit_ev[32] = wb_is_load && (wb_rd == 5'd0);
  // Back-to-back memory operations (MEM and EX both hold a valid access)
  assign hit_ev[33] = mem_valid && (mem_ctrl.mem_read || mem_ctrl.mem_write) && ex_is_mem;
  assign hit_ev[34] = ex_raw_load  && ex_misaligned && exception_ex;
  assign hit_ev[35] = ex_raw_store && ex_misaligned && exception_ex;
  assign hit_ev[36] = ex_raw_mem && ex_misaligned && exception_ex &&
                      redirect_ex && (redirect_target == TRAP_VECTOR);

  // Store data scenarios (MEM)
  assign hit_ev[37] = mem_valid && mem_ctrl.mem_write && (mem_store_data == 32'h0000_0000);
  assign hit_ev[38] = mem_valid && mem_ctrl.mem_write && (mem_store_data == 32'hFFFF_FFFF);

  // Group F — Memory interaction scenarios
  // Store in MEM, load to the same address in EX (adjacent)
  assign hit_ev[39] = ex_is_load && mem_valid && mem_ctrl.mem_write && (ex_addr == mem_addr);
  // Load in MEM, store in EX (adjacent)
  assign hit_ev[40] = ex_is_store && mem_valid && mem_ctrl.mem_read;
  // Access at address 0
  assign hit_ev[41] = ex_is_mem && (ex_addr == 32'd0);
  // Word access at the last aligned word of dmem
  assign hit_ev[42] = ex_is_mem && ex_is_word && (ex_addr == 32'(DMEM_BYTES - 4));
  // Access beyond dmem size (dmem aliases on addr[13:0]; golden model does not)
  assign hit_ev[43] = ex_is_mem && (ex_addr >= 32'(DMEM_BYTES));

  // ------------------------------------------------------------
  // 4. Hit counters
  // ------------------------------------------------------------

  int unsigned cov_cnt [1:NBINS];

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      for (int i = 1; i <= NBINS; i++)
        cov_cnt[i] <= 0;
    end else begin
      for (int i = 1; i <= NBINS; i++) begin
        if (hit_ev[i])
          cov_cnt[i] <= cov_cnt[i] + 1;
      end
    end
  end

  // ------------------------------------------------------------
  // 5. Verilator cover properties
  // ------------------------------------------------------------

  genvar g;
  generate
    for (g = 1; g <= NBINS; g++) begin : gen_fc_mem
      cover property (@(posedge clk) out_of_reset && hit_ev[g]);
    end
  endgenerate

  // ------------------------------------------------------------
  // 6. Final coverage report
  // ------------------------------------------------------------

  final begin
    int unsigned bins_hit;
    bins_hit = 0;

    for (int i = 1; i <= NBINS; i++) begin
      if (cov_cnt[i] > 0)
        bins_hit++;
    end

    $display("");
    $display("============================================================");
    $display("  MEMORY FUNCTIONAL COVERAGE REPORT");
    $display("  (%0d / %0d bins hit = %0.1f%%)",
             bins_hit, NBINS, (100.0 * bins_hit) / NBINS);
    $display("------------------------------------------------------------");

    $display("  [Group A] Instructions");
    $display("    FC_MEM_01 (LB)                  : %0d", cov_cnt[1]);
    $display("    FC_MEM_02 (LH)                  : %0d", cov_cnt[2]);
    $display("    FC_MEM_03 (LW)                  : %0d", cov_cnt[3]);
    $display("    FC_MEM_04 (LBU)                 : %0d", cov_cnt[4]);
    $display("    FC_MEM_05 (LHU)                 : %0d", cov_cnt[5]);
    $display("    FC_MEM_06 (SB)                  : %0d", cov_cnt[6]);
    $display("    FC_MEM_07 (SH)                  : %0d", cov_cnt[7]);
    $display("    FC_MEM_08 (SW)                  : %0d", cov_cnt[8]);

    $display("  [Group B] Size & Signedness");
    $display("    FC_MEM_09 (Byte access)         : %0d", cov_cnt[9]);
    $display("    FC_MEM_10 (Halfword access)     : %0d", cov_cnt[10]);
    $display("    FC_MEM_11 (Word access)         : %0d", cov_cnt[11]);
    $display("    FC_MEM_12 (Signed byte load)    : %0d", cov_cnt[12]);
    $display("    FC_MEM_13 (Unsigned byte load)  : %0d", cov_cnt[13]);
    $display("    FC_MEM_14 (Signed half load)    : %0d", cov_cnt[14]);
    $display("    FC_MEM_15 (Unsigned half load)  : %0d", cov_cnt[15]);

    $display("  [Group C] Alignment");
    $display("    FC_MEM_16 (Aligned byte)        : %0d", cov_cnt[16]);
    $display("    FC_MEM_17 (Aligned halfword)    : %0d", cov_cnt[17]);
    $display("    FC_MEM_18 (Aligned word)        : %0d", cov_cnt[18]);
    $display("    FC_MEM_19 (Misaligned halfword) : %0d", cov_cnt[19]);
    $display("    FC_MEM_20 (Misaligned word)     : %0d", cov_cnt[20]);

    $display("  [Group D] Load Data Scenarios");
    $display("    FC_MEM_21 (LB MSB=1)            : %0d", cov_cnt[21]);
    $display("    FC_MEM_22 (LB MSB=0)            : %0d", cov_cnt[22]);
    $display("    FC_MEM_23 (LBU)                 : %0d", cov_cnt[23]);
    $display("    FC_MEM_24 (LH MSB=1)            : %0d", cov_cnt[24]);
    $display("    FC_MEM_25 (LH MSB=0)            : %0d", cov_cnt[25]);
    $display("    FC_MEM_26 (LHU)                 : %0d", cov_cnt[26]);
    $display("    FC_MEM_27 (Load zero)           : %0d", cov_cnt[27]);
    $display("    FC_MEM_28 (Load all ones)       : %0d", cov_cnt[28]);

    $display("  [Group E] Pipeline & Exceptions");
    $display("    FC_MEM_29 (Valid load in MEM)   : %0d", cov_cnt[29]);
    $display("    FC_MEM_30 (Store retired in WB) : %0d", cov_cnt[30]);
    $display("    FC_MEM_31 (Load rd != x0)       : %0d", cov_cnt[31]);
    $display("    FC_MEM_32 (Load to x0)          : %0d", cov_cnt[32]);
    $display("    FC_MEM_33 (Back-to-back mem ops): %0d", cov_cnt[33]);
    $display("    FC_MEM_34 (Misaligned load)     : %0d", cov_cnt[34]);
    $display("    FC_MEM_35 (Misaligned store)    : %0d", cov_cnt[35]);
    $display("    FC_MEM_36 (Misaligned -> trap)  : %0d", cov_cnt[36]);
    $display("    FC_MEM_37 (Store zero)          : %0d", cov_cnt[37]);
    $display("    FC_MEM_38 (Store all ones)      : %0d", cov_cnt[38]);

    $display("  [Group F] Memory Interactions");
    $display("    FC_MEM_39 (Store->load same adr): %0d", cov_cnt[39]);
    $display("    FC_MEM_40 (Load->store adjacent): %0d", cov_cnt[40]);
    $display("    FC_MEM_41 (Access at addr 0)    : %0d", cov_cnt[41]);
    $display("    FC_MEM_42 (Last dmem word)      : %0d", cov_cnt[42]);
    $display("    FC_MEM_43 (Beyond dmem size)    : %0d", cov_cnt[43]);

    $display("============================================================");
  end

endmodule : memory_coverage

// ============================================================
// Bind into core_top
// ============================================================

bind core_top memory_coverage #(
    .TRAP_VECTOR(TRAP_VECTOR),
    .DMEM_BYTES (16384)
) u_memory_coverage (
    .clk             (clk),
    .rst_n           (rst_n),

    .ex_valid        (idex_valid_q),
    .ex_ctrl         (idex_ctrl_q),
    .ex_addr         (ex_alu_result),
    .exception_ex    (exception_ex),
    .redirect_ex     (redirect_ex),
    .redirect_target (redirect_target_ex),

    .mem_valid       (exmem_valid_q),
    .mem_ctrl        (exmem_ctrl_q),
    .mem_addr        (exmem_alu_result_q),
    .mem_store_data  (exmem_store_data_q),

    .wb_valid        (memwb_valid_q),
    .wb_ctrl         (memwb_ctrl_q),
    .wb_rd           (memwb_rd_addr_q),
    .wb_mem_data     (memwb_mem_rdata_q)
);

