// ============================================================
// branch_predictor.sv — Phase 2: 2-bit saturating-counter BHT + BTB
// ------------------------------------------------------------
// * BHT : ENTRIES x 2-bit saturating counters, indexed by PC[IDX_W+1:2]
//         00 strongly not-taken, 01 weakly not-taken,
//         10 weakly taken,       11 strongly taken
//         reset value = 01 (weakly not-taken)
// * BTB : ENTRIES x {valid, tag, target}, same index, tag = upper PC bits
// * Predict taken only when BTB hits AND BHT[1] == 1.
//   (the target is needed in IF, so a BTB miss can never be "taken")
// * Update (from EX, every resolved branch/JAL/JALR):
//     - BHT counter moves toward the actual outcome.
//     - BTB is written when the instruction was taken. A new BTB
//       allocation resets the counter to weakly-taken (10).
// * DYNAMIC = 0 gives the static "always not-taken" baseline, so
//   static and dynamic CPI can be compared with the same RTL.
// ============================================================
module branch_predictor #(
    parameter int ENTRIES = 64,
    parameter bit DYNAMIC = 1'b1
) (
    input  logic        clk,
    input  logic        rst_n,

    // Fetch-stage prediction query
    input  logic [31:0] fetch_pc,
    output logic        pred_taken,
    output logic [31:0] pred_target,

    // Execute-stage resolution update
    input  logic        update_en,
    input  logic [31:0] update_pc,
    input  logic        update_taken,
    input  logic [31:0] update_target
);

  localparam int IDX_W = $clog2(ENTRIES);
  localparam int TAG_W = 32 - 2 - IDX_W;

  logic [1:0]       bht_q        [ENTRIES];
  logic             btb_valid_q  [ENTRIES];
  logic [TAG_W-1:0] btb_tag_q    [ENTRIES];
  logic [31:0]      btb_target_q [ENTRIES];

  // ---------------- Prediction (combinational) ----------------
  logic [IDX_W-1:0] fetch_idx;
  logic [TAG_W-1:0] fetch_tag;
  logic             btb_hit;

  assign fetch_idx = fetch_pc[2 +: IDX_W];
  assign fetch_tag = fetch_pc[31:2+IDX_W];
  assign btb_hit   = btb_valid_q[fetch_idx] && (btb_tag_q[fetch_idx] == fetch_tag);

  assign pred_taken  = DYNAMIC && btb_hit && bht_q[fetch_idx][1];
  assign pred_target = pred_taken ? btb_target_q[fetch_idx] : (fetch_pc + 32'd4);

  // ---------------- Update (from EX) ----------------
  logic [IDX_W-1:0] upd_idx;
  logic [TAG_W-1:0] upd_tag;
  logic             upd_hit;

  assign upd_idx = update_pc[2 +: IDX_W];
  assign upd_tag = update_pc[31:2+IDX_W];
  assign upd_hit = btb_valid_q[upd_idx] && (btb_tag_q[upd_idx] == upd_tag);

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      for (int i = 0; i < ENTRIES; i++) begin
        bht_q[i]        <= 2'b01;
        btb_valid_q[i]  <= 1'b0;
        btb_tag_q[i]    <= '0;
        btb_target_q[i] <= 32'd0;
      end
    end else if (update_en) begin
      if (update_taken) begin
        btb_valid_q[upd_idx]  <= 1'b1;
        btb_tag_q[upd_idx]    <= upd_tag;
        btb_target_q[upd_idx] <= update_target;
        if (!upd_hit)                    bht_q[upd_idx] <= 2'b10;          // new allocation
        else if (bht_q[upd_idx] != 2'b11) bht_q[upd_idx] <= bht_q[upd_idx] + 2'b01;
      end else begin
        if (upd_hit && bht_q[upd_idx] != 2'b00)
          bht_q[upd_idx] <= bht_q[upd_idx] - 2'b01;
      end
    end
  end

endmodule : branch_predictor
