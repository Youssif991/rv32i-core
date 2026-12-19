// ============================================================
// tb_core.sv — Verilator 5+ self-checking testbench harness.
//
// Loads a .hex program into instruction memory, dumps waveforms
// to dump.vcd, writes retirement traces to retire_log.txt, and
// halts cleanly when EBREAK retires (or after MAX_CYCLES).
//
// Log format (matches sw/golden_model.py):
//   <pc_hex> R <rd_dec> <wdata_hex>          (reg writes, rd != 0)
//   <pc_hex> M <addr_hex> <data_hex> <size>  (stores)
// ============================================================
`timescale 1ns/1ps

module tb_core;

  logic clk   = 1'b0;
  logic rst_n = 1'b0;

  // 1 = dynamic (BHT+BTB), 0 = static not-taken. Override with -GPRED_DYNAMIC=0
  parameter bit PRED_DYNAMIC = 1'b1;

  core_top #(.DYNAMIC_PRED(PRED_DYNAMIC)) dut (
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

  // ---- Phase 2 performance counters (observed in EX / WB) ----
  int     perf_instrs      = 0;   // retired instructions
  int     perf_branches    = 0;   // resolved conditional branches
  int     perf_br_taken    = 0;
  int     perf_br_mispred  = 0;
  int     perf_jumps       = 0;   // resolved JAL/JALR
  int     perf_jmp_mispred = 0;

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
    $finish;
  end

  logic [31:0] retire_pc;
  assign retire_pc = dut.memwb_pc4_q - 32'd4;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)
      stall_count <= 0;
    else if (dut.stall_if)
      stall_count <= stall_count + 1;
  end

  // Count only instructions that really execute (valid, not trapping)
  always_ff @(posedge clk or negedge rst_n) begin
    if (rst_n && dut.idex_valid_q && !dut.exception_ex && !dut.target_misaligned_ex) begin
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

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      // Held in reset: no trace logging
    end else if (dut.memwb_valid_q) begin
      perf_instrs <= perf_instrs + 1;
      if (dut.memwb_ctrl_q.is_ebreak) begin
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
        // perf_instrs/cycle_count are sampled at the EBREAK retire edge
        $display("PERF mode=%s instrs=%0d cycles=%0d cpi=%0.3f branches=%0d taken=%0d br_mispred=%0d jumps=%0d jmp_mispred=%0d mispred_rate=%0.2f",
                 PRED_DYNAMIC ? "dynamic" : "static",
                 perf_instrs + 1, cycle_count,
                 real'(cycle_count) / real'(perf_instrs + 1),
                 perf_branches, perf_br_taken, perf_br_mispred,
                 perf_jumps, perf_jmp_mispred,
                 (perf_branches + perf_jumps) == 0 ? 0.0 :
                   100.0 * real'(perf_br_mispred + perf_jmp_mispred) /
                   real'(perf_branches + perf_jumps));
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
