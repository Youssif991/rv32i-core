// ============================================================
// cache.sv — Phase 3: Direct-Mapped Write-Through / Write-Allocate Cache
// ------------------------------------------------------------
// * Default geometry: 16 sets x 16 B lines (4 words/line) = 256 B
// * Policy:
//     - Read hit : 0 stall cycles, combinational sub-word extract
//     - Write hit: merges byte/half/word, updates cache & write-throughs
//                  aligned 32-bit word to backing memory (0 stall cycles
//                  when mem_resp_ready == 1)
//     - Read/Write miss: 2-state FSM refills all WORDS_PER_LINE words
//                  sequentially from backing memory (honoring mem_resp_ready),
//                  then serves the pending hit on return to S_IDLE without
//                  double-counting a hit.
// * Counters: hit_count_q and miss_count_q observed by tb_core / tb_cache.
// ============================================================
module cache #(
    parameter int NUM_SETS   = 16,
    parameter int BLOCK_SIZE = 16, // bytes per cache line (power of 2, >= 8)
    parameter int ASSOC      = 1   // 1 = direct-mapped
) (
    input  logic        clk,
    input  logic        rst_n,

    // CPU-side request interface
    input  logic        req_valid,
    input  logic        req_we,
    input  logic [31:0] req_addr,
    input  logic [31:0] req_wdata,
    input  logic [1:0]  req_size,
    output logic [31:0] resp_rdata,
    output logic        resp_ready,

    // Backing-memory interface (word-aligned 32-bit accesses)
    output logic        mem_req_valid,
    output logic        mem_req_we,
    output logic [31:0] mem_req_addr,
    output logic [31:0] mem_req_wdata,
    input  logic [31:0] mem_resp_rdata,
    input  logic        mem_resp_ready
);

  localparam int WORDS_PER_LINE = BLOCK_SIZE / 4;
  localparam int LINE_OFF_W     = $clog2(BLOCK_SIZE);
  localparam int WORD_OFF_W     = $clog2(WORDS_PER_LINE);
  localparam int INDEX_W        = $clog2(NUM_SETS);
  localparam int TAG_W          = 32 - INDEX_W - LINE_OFF_W;

  localparam logic [WORD_OFF_W-1:0] LAST_BEAT = WORD_OFF_W'(WORDS_PER_LINE - 1);

  typedef enum logic [0:0] {
    S_IDLE   = 1'b0,
    S_REFILL = 1'b1
  } state_e;

  // Cache arrays
  logic                  valid_q [NUM_SETS];
  logic [TAG_W-1:0]      tag_q   [NUM_SETS];
  logic [31:0]           data_q  [NUM_SETS][WORDS_PER_LINE];

  // FSM & refill state
  state_e                state_q;
  logic [TAG_W-1:0]      miss_tag_q;
  logic [INDEX_W-1:0]    miss_index_q;
  logic [WORD_OFF_W-1:0] refill_beat_q;
  logic                  just_refilled_q;

  // Performance counters (observed hierarchically by testbenches)
  logic [31:0]           hit_count_q;
  logic [31:0]           miss_count_q;

  // Address decomposition
  logic [TAG_W-1:0]      req_tag;
  logic [INDEX_W-1:0]    req_index;
  logic [WORD_OFF_W-1:0] req_word_off;
  logic [1:0]            req_byte_off;
  logic [31:0]           req_word_addr;

  assign req_tag       = req_addr[31 : INDEX_W + LINE_OFF_W];
  assign req_index     = req_addr[LINE_OFF_W +: INDEX_W];
  assign req_word_off  = req_addr[2 +: WORD_OFF_W];
  assign req_byte_off  = req_addr[1:0];
  assign req_word_addr = {req_addr[31:2], 2'b00};

  // Tag match
  logic        cache_hit;
  logic [31:0] cached_word;
  assign cache_hit   = valid_q[req_index] && (tag_q[req_index] == req_tag);
  assign cached_word = data_q[req_index][req_word_off];

  // Sub-word read extraction (zero-extended; mem_stage handles signed lb/lh)
  logic [31:0] hit_rdata;
  always_comb begin
    unique case (req_size)
      2'b00: begin
        unique case (req_byte_off)
          2'b00: hit_rdata = {24'd0, cached_word[7:0]};
          2'b01: hit_rdata = {24'd0, cached_word[15:8]};
          2'b10: hit_rdata = {24'd0, cached_word[23:16]};
          2'b11: hit_rdata = {24'd0, cached_word[31:24]};
        endcase
      end
      2'b01: begin
        hit_rdata = req_byte_off[1] ? {16'd0, cached_word[31:16]}
                                    : {16'd0, cached_word[15:0]};
      end
      default: begin
        hit_rdata = cached_word;
      end
    endcase
  end

  // Sub-word write merge into 32-bit cached word
  logic [31:0] merged_wdata;
  always_comb begin
    merged_wdata = cached_word;
    unique case (req_size)
      2'b00: begin
        unique case (req_byte_off)
          2'b00: merged_wdata[7:0]   = req_wdata[7:0];
          2'b01: merged_wdata[15:8]  = req_wdata[7:0];
          2'b10: merged_wdata[23:16] = req_wdata[7:0];
          2'b11: merged_wdata[31:24] = req_wdata[7:0];
        endcase
      end
      2'b01: begin
        if (req_byte_off[1])
          merged_wdata[31:16] = req_wdata[15:0];
        else
          merged_wdata[15:0]  = req_wdata[15:0];
      end
      default: begin
        merged_wdata = req_wdata;
      end
    endcase
  end

  // Combinational outputs
  always_comb begin
    mem_req_valid = 1'b0;
    mem_req_we    = 1'b0;
    mem_req_addr  = 32'd0;
    mem_req_wdata = 32'd0;
    resp_rdata    = 32'd0;
    resp_ready    = 1'b1;

    unique case (state_q)
      S_IDLE: begin
        if (!req_valid) begin
          resp_ready = 1'b1;
        end else if (cache_hit) begin
          if (req_we) begin
            mem_req_valid = 1'b1;
            mem_req_we    = 1'b1;
            mem_req_addr  = req_word_addr;
            mem_req_wdata = merged_wdata;
            resp_ready    = mem_resp_ready;
          end else begin
            resp_rdata    = hit_rdata;
            resp_ready    = 1'b1;
          end
        end else begin
          // Miss: stall CPU and transition to S_REFILL on next clock edge
          resp_ready = 1'b0;
        end
      end

      S_REFILL: begin
        mem_req_valid = 1'b1;
        mem_req_we    = 1'b0;
        mem_req_addr  = {miss_tag_q, miss_index_q, refill_beat_q, 2'b00};
        mem_req_wdata = 32'd0;
        resp_rdata    = 32'd0;
        resp_ready    = 1'b0;
      end
    endcase
  end

  // Sequential FSM & array updates
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      state_q         <= S_IDLE;
      miss_tag_q      <= '0;
      miss_index_q    <= '0;
      refill_beat_q   <= '0;
      just_refilled_q <= 1'b0;
      hit_count_q     <= 32'd0;
      miss_count_q    <= 32'd0;
      for (int s = 0; s < NUM_SETS; s++) begin
        valid_q[s] <= 1'b0;
        tag_q[s]   <= '0;
        for (int w = 0; w < WORDS_PER_LINE; w++) begin
          data_q[s][w] <= 32'd0;
        end
      end
    end else begin
      unique case (state_q)
        S_IDLE: begin
          if (!req_valid) begin
            just_refilled_q <= 1'b0;
          end else if (cache_hit) begin
            if (req_we) begin
              if (mem_resp_ready) begin
                data_q[req_index][req_word_off] <= merged_wdata;
                if (!just_refilled_q)
                  hit_count_q <= hit_count_q + 32'd1;
                just_refilled_q <= 1'b0;
              end
            end else begin
              if (!just_refilled_q)
                hit_count_q <= hit_count_q + 32'd1;
              just_refilled_q <= 1'b0;
            end
          end else begin
            // Latch miss metadata and begin line refill
            state_q            <= S_REFILL;
            miss_tag_q         <= req_tag;
            miss_index_q       <= req_index;
            refill_beat_q      <= '0;
            valid_q[req_index] <= 1'b0;
            miss_count_q       <= miss_count_q + 32'd1;
            just_refilled_q    <= 1'b0;
          end
        end

        S_REFILL: begin
          if (mem_resp_ready) begin
            data_q[miss_index_q][refill_beat_q] <= mem_resp_rdata;
            if (refill_beat_q == LAST_BEAT) begin
              tag_q[miss_index_q]   <= miss_tag_q;
              valid_q[miss_index_q] <= 1'b1;
              just_refilled_q       <= 1'b1;
              state_q               <= S_IDLE;
            end else begin
              refill_beat_q <= refill_beat_q + WORD_OFF_W'(1);
            end
          end
        end
      endcase
    end
  end

endmodule : cache
