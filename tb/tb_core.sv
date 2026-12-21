// ============================================================
// tb_core.sv — Verilator 5+ self-checking testbench harness.
// ============================================================
`timescale 1ns/1ps

module tb_core;

  logic clk   = 1'b0;
  logic rst_n = 1'b0;

  // Override via -GPRED_DYNAMIC=0 / -GCACHE_ENABLE=0
  parameter bit PRED_DYNAMIC = 1'b1;
  parameter bit CACHE_ENABLE = 1'b1;

  core_top #(
      .DYNAMIC_PRED(PRED_DYNAMIC),
      .CACHE_ENABLE(CACHE_ENABLE)
  ) dut (
      .clk  (clk),
      .rst_n(rst_n)
  );

  always #5 clk <= ~clk;

  integer trace_fd;
  string  program_hex;
  int     max_cycles;
  int     cycle_count = 0;
  int     expected_stalls = 0;
  int     stall_count = 0;
  bit     check_stall_count = 1'b0;
  int     expected_mispredicts = 0;
  bit     check_mispredicts = 1'b0;

  // ---- Phase 2 performance counters ----
  int     perf_instrs      = 0;   // retired instructions
  int     perf_branches    = 0;   // resolved conditional branches
  int     perf_br_taken    = 0;
  int     perf_br_mispred  = 0;
  int     perf_jumps       = 0;   // resolved JAL/JALR
  int     perf_jmp_mispred = 0;

  // ---- Phase 3 cache stall counters ----
  int     icache_stall_cycles = 0;
  int     dcache_stall_cycles = 0;

  // ---- Phase 3: TLB access counters (valid with and without caches) ----
  int     itlb_accesses = 0;
  int     dtlb_accesses = 0;
  always_ff @(posedge clk or negedge rst_n) begin
    if (rst_n && !dut.pipe_stall) begin
      if (!dut.stall_if && !dut.redirect_ex)
        itlb_accesses <= itlb_accesses + 1;
      if (dut.exmem_valid_q && (dut.exmem_ctrl_q.mem_read || dut.exmem_ctrl_q.mem_write))
        dtlb_accesses <= dtlb_accesses + 1;
    end
  end


   string cov_file;
  task automatic dump_coverage();
    if (!$value$plusargs("COVFILE=%s", cov_file)) cov_file = "coverage.dat";
    $c("VerilatedCov::write(", cov_file, ".c_str());");
  endtask


   string cov_file;
  task automatic dump_coverage();
    if (!$value$plusargs("COVFILE=%s", cov_file)) cov_file = "coverage.dat";
    $c("VerilatedCov::write(", cov_file, ".c_str());");
  endtask

  initial begin
    if (!$value$plusargs("PROGRAM=%s", program_hex))
      program_hex = "tb/programs/sample_hazards.hex";
    if (!$value$plusargs("MAX_CYCLES=%d", max_cycles))
      max_cycles = 1000;
    check_stall_count = $value$plusargs("EXPECTED_STALLS=%d", expected_stalls);
    check_mispredicts = $value$plusargs("EXPECTED_MISPREDICTS=%d", expected_mispredicts);

    $dumpfile("dump.vcd");
    $dumpvars(0, tb_core);

    $readmemh(program_hex, dut.if_stage_inst.imem_inst.mem);

    trace_fd = $fopen("retire_log.txt", "w");
    if (trace_fd == 0) begin
      $fatal(1, "ERROR: could not open retire_log.txt for writing");
    end

    rst_n = 1'b0;
    repeat (2) @(posedge clk);
    rst_n = 1'b1;

    while (cycle_count < max_cycles) begin
      @(posedge clk);
      cycle_count++;
    end

    $fclose(trace_fd);
    $display("tb_core: reached MAX_CYCLES (%0d) on %s", max_cycles, program_hex);
    dump_coverage(); 
    $finish;
  end


  logic [31:0] retire_pc;
  assign retire_pc = dut.memwb_pc4_q - 32'd4;

  // Count Phase 1 load-use stalls only when pipeline is not frozen by memory,
  // and track Phase 3 I-Cache / D-Cache stall cycles separately.
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      stall_count         <= 0;
      icache_stall_cycles <= 0;
      dcache_stall_cycles <= 0;
    end else begin
      if (dut.stall_if && !dut.pipe_stall)
        stall_count <= stall_count + 1;
      if (dut.icache_stall)
        icache_stall_cycles <= icache_stall_cycles + 1;
      if (dut.dcache_stall)
        dcache_stall_cycles <= dcache_stall_cycles + 1;
    end
  end

  // Count only instructions that really execute (once per instruction, gated by !pipe_stall)
  always_ff @(posedge clk or negedge rst_n) begin
    if (rst_n && !dut.pipe_stall && dut.idex_valid_q &&
        !dut.exception_ex && !dut.target_misaligned_ex) begin
      if (dut.idex_ctrl_q.is_branch) begin
        perf_branches <= perf_branches + 1;
        if (dut.jump_taken_ex) perf_br_taken <= perf_br_taken + 1;
        if (dut.mispredict_ex) perf_br_mispred <= perf_br_mispred + 1;
      end else if (dut.idex_ctrl_q.is_jump) begin
        perf_jumps <= perf_jumps + 1;
        if (dut.mispredict_ex) perf_jmp_mispred <= perf_jmp_mispred + 1;
      end
    end
  end

  // Retirement logging & EBREAK halt (gated by !pipe_stall to prevent duplicate retires)
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      // Held in reset: no trace logging
    end else if (dut.memwb_valid_q && !dut.pipe_stall) begin
      perf_instrs <= perf_instrs + 1;
      if (dut.memwb_ctrl_q.is_ebreak) begin
        int ic_h, ic_m, dc_h, dc_m, tot_h, tot_m;
        ic_h  = int'(dut.if_stage_inst.icache_inst.hit_count_q);
        ic_m  = int'(dut.if_stage_inst.icache_inst.miss_count_q);
        dc_h  = int'(dut.mem_stage_inst.dcache_inst.hit_count_q);
        dc_m  = int'(dut.mem_stage_inst.dcache_inst.miss_count_q);
        tot_h = ic_h + dc_h;
        tot_m = ic_m + dc_m;

        if (check_stall_count && (stall_count != expected_stalls)) begin
          $fatal(1, "Expected %0d stall cycles, observed %0d",
                 expected_stalls, stall_count);
        end
        if (check_mispredicts &&
            ((perf_br_mispred + perf_jmp_mispred) != expected_mispredicts)) begin
          $fatal(1, "Expected %0d mispredictions, observed %0d",
                 expected_mispredicts, perf_br_mispred + perf_jmp_mispred);
        end
        $fclose(trace_fd);
        $display("tb_core: EBREAK retired at PC=0x%08h after %0d cycles (%s)",
                 retire_pc, cycle_count, program_hex);
        $display("PERF mode=%s instrs=%0d cycles=%0d cpi=%0.3f branches=%0d taken=%0d br_mispred=%0d jumps=%0d jmp_mispred=%0d mispred_rate=%0.2f",
                 PRED_DYNAMIC ? "dynamic" : "static",
                 perf_instrs + 1, cycle_count,
                 real'(cycle_count) / real'(perf_instrs + 1),
                 perf_branches, perf_br_taken, perf_br_mispred,
                 perf_jumps, perf_jmp_mispred,
                 (perf_branches + perf_jumps) == 0 ? 0.0 :
                   100.0 * real'(perf_br_mispred + perf_jmp_mispred) /
                   real'(perf_branches + perf_jumps));
        $display("CACHE enabled=%0d ic_hits=%0d ic_misses=%0d ic_hit_rate=%0.2f dc_hits=%0d dc_misses=%0d dc_hit_rate=%0.2f tot_hit_rate=%0.2f ic_stalls=%0d dc_stalls=%0d",
                 CACHE_ENABLE ? 1 : 0,
                 ic_h, ic_m,
                 (ic_h + ic_m) == 0 ? 0.0 : 100.0 * real'(ic_h) / real'(ic_h + ic_m),
                 dc_h, dc_m,
                 (dc_h + dc_m) == 0 ? 0.0 : 100.0 * real'(dc_h) / real'(dc_h + dc_m),
                 (tot_h + tot_m) == 0 ? 0.0 : 100.0 * real'(tot_h) / real'(tot_h + tot_m),
                 icache_stall_cycles, dcache_stall_cycles);
        // ---- Phase 3: TLB stats. Accesses counted above; misses = page walks ----
        begin
          int it_acc, it_miss, dt_acc, dt_miss;
          it_acc  = itlb_accesses;
          dt_acc  = dtlb_accesses;
          it_miss = int'(dut.if_stage_inst.itlb_inst.miss_count_q);
          dt_miss = int'(dut.mem_stage_inst.dtlb_inst.miss_count_q);
          $display("TLB itlb_acc=%0d itlb_misses=%0d itlb_hit_rate=%0.2f dtlb_acc=%0d dtlb_misses=%0d dtlb_hit_rate=%0.2f evictions=%0d",
                   it_acc, it_miss,
                   it_acc == 0 ? 0.0 : 100.0 * real'(it_acc > it_miss ? it_acc - it_miss : 0) / real'(it_acc),
                   dt_acc, dt_miss,
                   dt_acc == 0 ? 0.0 : 100.0 * real'(dt_acc > dt_miss ? dt_acc - dt_miss : 0) / real'(dt_acc),
                   int'(dut.if_stage_inst.itlb_inst.evict_count_q) + int'(dut.mem_stage_inst.dtlb_inst.evict_count_q));
        end
        $finish;
      end else if (dut.memwb_ctrl_q.reg_write && (dut.memwb_rd_addr_q != 5'd0)) begin
        $fdisplay(trace_fd, "%08h R %0d %08h",
                  retire_pc, dut.memwb_rd_addr_q, dut.memwb_wb_data_q);
      end else if (dut.memwb_ctrl_q.mem_write) begin
        $fdisplay(trace_fd, "%08h M %08h %08h %0d",
                  retire_pc, dut.memwb_store_addr_q, dut.memwb_store_data_q,
                  dut.memwb_ctrl_q.mem_size);
      end
    end
  end

endmodule : tb_core
