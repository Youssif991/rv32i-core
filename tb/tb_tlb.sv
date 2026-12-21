// ============================================================
// tb_tlb.sv — Standalone self-checking TLB unit test.
// Checks miss latency, true-LRU (against a reference model),
// refill translation, out-of-table pages and invalid PTEs.
// ============================================================
`timescale 1ns/1ps

module tb_tlb;

  localparam int N = 4;

  logic        clk = 1'b0;
  logic        rst_n = 1'b0;
  logic        lookup_valid = 1'b0;
  logic        refill_en = 1'b0;
  logic        tlb_hit;
  logic [31:0] vaddr = 32'd0;
  logic [31:0] paddr;
  logic [19:0] refill_vpn = 20'd0;
  logic [19:0] refill_ppn = 20'd0;

  always #5 clk <= ~clk;

  tlb #(.ENTRIES(N)) dut (.*);

  int          stalls;
  int          misses = 0;
  logic [31:0] pa;
  logic [19:0] model [$];  // [0] = most recently used

  task automatic check(input bit ok, input string msg);
    if (!ok) $fatal(1, "FAIL: %s", msg);
  endtask

  // One translation; leaves the stall count in `stalls` and result in `pa`
  task automatic access(input logic [31:0] a);
    stalls = 0;
    @(negedge clk);
    lookup_valid = 1'b1;
    vaddr        = a;
    #1;
    while (!tlb_hit && stalls < 50) begin
      @(negedge clk);
      #1;
      stalls++;
    end
    check(tlb_hit, $sformatf("lookup of %08h never completed", a));
    pa = paddr;
    @(negedge clk);
    lookup_valid = 1'b0;
  endtask

  task automatic refill(input logic [19:0] vpn, input logic [19:0] ppn);
    @(negedge clk);
    refill_en  = 1'b1;
    refill_vpn = vpn;
    refill_ppn = ppn;
    @(negedge clk);
    refill_en  = 1'b0;
  endtask

  initial begin
    $dumpfile("dump_tlb.vcd");
    $dumpvars(0, tb_tlb);
    repeat (2) @(negedge clk);
    rst_n = 1'b1;

    // Random traffic over 10 pages, checked against a reference LRU list
    for (int k = 0; k < 2000; k++) begin
      logic [19:0] v;
      int          f;
      v = 20'($urandom_range(0, 9));
      f = -1;
      foreach (model[i]) if (model[i] == v) f = i;
      access({v, 12'h004});
      check(stalls == ((f >= 0) ? 0 : 4), $sformatf("LRU mismatch at access %0d", k));
      check(pa == {v, 12'h004}, "identity translation");
      if (f >= 0) begin
        model.delete(f);
      end else begin
        misses++;
        if (model.size() == N) void'(model.pop_back());
      end
      model.push_front(v);
    end
    check(int'(dut.miss_count_q) == misses, "miss counter");

    // Non-identity refill, then update in place
    refill(20'h5, 20'hABCDE);
    access(32'h0000_5678);
    check(stalls == 0 && pa == 32'hABCD_E678, "refill translation");
    refill(20'h5, 20'h12345);
    access(32'h0000_5678);
    check(stalls == 0 && pa == 32'h1234_5678, "update in place");

    // Page above the 64-entry table is identity-mapped
    access(32'h0004_0008);
    check(stalls == 4 && pa == 32'h0004_0008, "out-of-table page");

    // Invalid PTE: no hit, internal fault flag raised
    dut.pt_mem[20] = 32'd0;
    @(negedge clk);
    lookup_valid = 1'b1;
    vaddr        = 32'h0001_4000;
    repeat (8) @(negedge clk);
    check(!tlb_hit && dut.tlb_fault, "invalid PTE must fault");
    lookup_valid = 1'b0;

    $display("PASS: tb_tlb (misses=%0d in 2000 random accesses)", misses);
    $finish;
  end

endmodule : tb_tlb
