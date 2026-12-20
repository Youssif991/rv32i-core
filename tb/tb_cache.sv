// ============================================================
// tb_cache.sv — Standalone self-checking unit test for rtl/cache.sv
// ============================================================
`timescale 1ns/1ps

module tb_cache;

  logic        clk = 1'b0;
  logic        rst_n = 1'b0;
  always #5 clk <= ~clk;

  // CPU-side signals
  logic        req_valid;
  logic        req_we;
  logic [31:0] req_addr;
  logic [31:0] req_wdata;
  logic [1:0]  req_size;
  logic [31:0] resp_rdata;
  logic        resp_ready;

  // Backing-memory signals
  logic        mem_req_valid;
  logic        mem_req_we;
  logic [31:0] mem_req_addr;
  logic [31:0] mem_req_wdata;
  logic [31:0] mem_resp_rdata;
  logic        mem_resp_ready;

  // Configurable backing-memory wait states (0 = ideal 1-cycle)
  int mem_latency = 0;
  int lat_cnt     = 0;

  // Simple 1 KB word-addressed backing memory
  logic [31:0] backing_mem [0:255];

  assign mem_resp_rdata = backing_mem[mem_req_addr[9:2]];
  assign mem_resp_ready = (mem_latency == 0) ? 1'b1 : (lat_cnt == mem_latency);

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      lat_cnt <= 0;
    end else if (mem_req_valid) begin
      if (mem_resp_ready) begin
        lat_cnt <= 0;
        if (mem_req_we)
          backing_mem[mem_req_addr[9:2]] <= mem_req_wdata;
      end else begin
        lat_cnt <= lat_cnt + 1;
      end
    end else begin
      lat_cnt <= 0;
    end
  end

  cache #(.NUM_SETS(16), .BLOCK_SIZE(16), .ASSOC(1)) dut (
      .clk           (clk),
      .rst_n         (rst_n),
      .req_valid     (req_valid),
      .req_we        (req_we),
      .req_addr      (req_addr),
      .req_wdata     (req_wdata),
      .req_size      (req_size),
      .resp_rdata    (resp_rdata),
      .resp_ready    (resp_ready),
      .mem_req_valid (mem_req_valid),
      .mem_req_we    (mem_req_we),
      .mem_req_addr  (mem_req_addr),
      .mem_req_wdata (mem_req_wdata),
      .mem_resp_rdata(mem_resp_rdata),
      .mem_resp_ready(mem_resp_ready)
  );

  task automatic do_read(input logic [31:0] addr, input logic [1:0] size,
                         input logic [31:0] exp_data, output int stalls);
    stalls    = 0;
    req_valid = 1'b1;
    req_we    = 1'b0;
    req_addr  = addr;
    req_wdata = 32'd0;
    req_size  = size;
    #1;
    while (!resp_ready) begin
      stalls++;
      @(posedge clk);
      #1;
    end
    if (resp_rdata !== exp_data) begin
      $fatal(1, "READ FAIL addr=0x%08h size=%0d: got 0x%08h, expected 0x%08h",
             addr, size, resp_rdata, exp_data);
    end
    @(posedge clk);
    #1;
    req_valid = 1'b0;
    #1;
  endtask

  task automatic do_write(input logic [31:0] addr, input logic [1:0] size,
                          input logic [31:0] wdata, output int stalls);
    stalls    = 0;
    req_valid = 1'b1;
    req_we    = 1'b1;
    req_addr  = addr;
    req_wdata = wdata;
    req_size  = size;
    #1;
    while (!resp_ready) begin
      stalls++;
      @(posedge clk);
      #1;
    end
    @(posedge clk);
    #1;
    req_valid = 1'b0;
    req_we    = 1'b0;
    #1;
  endtask

  int stalls;

  initial begin
    $dumpfile("dump_cache.vcd");
    $dumpvars(0, tb_cache);

    for (int i = 0; i < 256; i++)
      backing_mem[i] = 32'hA000_0000 + 32'(i * 4);

    req_valid = 1'b0;
    req_we    = 1'b0;
    req_addr  = 32'd0;
    req_wdata = 32'd0;
    req_size  = 2'b10;

    rst_n = 1'b0;
    repeat (2) @(posedge clk);
    #1;
    rst_n = 1'b1;
    @(posedge clk);
    #1;

    // 1. Cold read miss at 0x00 -> refills line 0x00..0x0C (5 stall cycles)
    do_read(32'h0000_0000, 2'b10, 32'hA000_0000, stalls);
    if (stalls != 5) $fatal(1, "Expected 5 stalls on cold read miss, got %0d", stalls);

    // 2. Spatial hits in same line (0 stalls each)
    do_read(32'h0000_0004, 2'b10, 32'hA000_0004, stalls);
    if (stalls != 0) $fatal(1, "Expected 0 stalls on spatial hit, got %0d", stalls);
    do_read(32'h0000_0008, 2'b10, 32'hA000_0008, stalls);
    if (stalls != 0) $fatal(1, "Expected 0 stalls on spatial hit, got %0d", stalls);
    do_read(32'h0000_000C, 2'b10, 32'hA000_000C, stalls);
    if (stalls != 0) $fatal(1, "Expected 0 stalls on spatial hit, got %0d", stalls);

    // 3. Write hit (sw, sh, sb) -> 0 stalls & immediate write-through to backing_mem
    do_write(32'h0000_0004, 2'b10, 32'h1122_3344, stalls);
    if (stalls != 0) $fatal(1, "Expected 0 stalls on sw hit, got %0d", stalls);
    if (backing_mem[1] !== 32'h1122_3344) $fatal(1, "Write-through sw failed");

    do_write(32'h0000_0005, 2'b00, 32'h0000_00AA, stalls); // byte 1 -> 1122_AA44
    if (stalls != 0) $fatal(1, "Expected 0 stalls on sb hit, got %0d", stalls);
    if (backing_mem[1] !== 32'h1122_AA44) $fatal(1, "Write-through sb failed");

    do_write(32'h0000_0006, 2'b01, 32'h0000_BEEF, stalls); // upper half -> BEEF_AA44
    if (stalls != 0) $fatal(1, "Expected 0 stalls on sh hit, got %0d", stalls);
    if (backing_mem[1] !== 32'hBEEF_AA44) $fatal(1, "Write-through sh failed");

    // Verify sub-word reads from cache
    do_read(32'h0000_0004, 2'b10, 32'hBEEF_AA44, stalls);
    do_read(32'h0000_0005, 2'b00, 32'h0000_00AA, stalls);
    do_read(32'h0000_0006, 2'b01, 32'h0000_BEEF, stalls);

    // 4. Write miss (sb to cold line 0x20, set 2) -> write-allocate + write-through
    do_write(32'h0000_0022, 2'b00, 32'h0000_0055, stalls); // byte 2 of word 0x20
    if (stalls != 5) $fatal(1, "Expected 5 stalls on cold sb miss, got %0d", stalls);
    if (backing_mem[8] !== 32'hA055_0020) $fatal(1, "Write-miss sb failed: 0x%08h", backing_mem[8]);
    do_read(32'h0000_0020, 2'b10, 32'hA055_0020, stalls);
    if (stalls != 0) $fatal(1, "Expected hit after write-allocate, got %0d stalls", stalls);

    // 5. Conflict miss on Set 0 (0x100 evicts 0x00), then reload 0x04
    do_read(32'h0000_0100, 2'b10, 32'hA000_0100, stalls);
    if (stalls != 5) $fatal(1, "Expected 5 stalls on conflict miss, got %0d", stalls);
    do_read(32'h0000_0004, 2'b10, 32'hBEEF_AA44, stalls); // must still see BEEF_AA44!
    if (stalls != 5) $fatal(1, "Expected 5 stalls reloading evicted line, got %0d", stalls);

    // 6. Multi-cycle backing memory backpressure test (mem_latency = 1 -> 2 cyc/beat)
    mem_latency = 1;
    do_read(32'h0000_0040, 2'b10, 32'hA000_0040, stalls);
    if (stalls != 9) $fatal(1, "Expected 9 stalls with mem_latency=1, got %0d", stalls);
    mem_latency = 0;

    // 7. Verify exact counters: 10 hits, 5 misses
    if (dut.hit_count_q !== 32'd10 || dut.miss_count_q !== 32'd5) begin
      $fatal(1, "Counter mismatch: hits=%0d (exp 10), misses=%0d (exp 5)",
             dut.hit_count_q, dut.miss_count_q);
    end

    $display("PASS: tb_cache all checks passed (hits=%0d, misses=%0d)",
             dut.hit_count_q, dut.miss_count_q);
    $finish;
  end

endmodule : tb_cache
