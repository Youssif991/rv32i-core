# RV32I Pipelined Processor — Final Project Report

---

## Cover Page

* **Course:** [EECG341] Advanced Processor Architecture (Cairo University — Faculty of Engineering - EECE Department)
* **Project:** 5-Stage Pipelined RV32I Processor 
* **Group Name:** `[Insert Group Name]`
* **Demo Video Link:** `[Insert Google Drive / Unlisted YouTube Link — Ensure View Access Is Enabled]`

### Group Members & Contributions

| # | Full Name | Student ID | Primary Contribution(s) |
| :---: | :--- | :--- | :--- |
| 1 | | | |
| 2 | | | |
| 3 | | | |
| 4 | | | |
| 5 | | | |
| 6 | | | |

---

## 0. Phase 0: Baseline Hazard-Free Datapath Verification

### 0.1 Test Program Design (`tb/programs/phase0_basic.s`)
* Explain the instructions included in your Phase 0 program (ALU ops, `lui`, `sw`, `lw`, `ebreak`) and how you ensured there were no data hazards, control hazards, or exceptions.

### 0.2 Verification Results & Waveforms
* Confirm that `make test PROGRAM=tb/programs/phase0_basic.s` passed on the unmodified starter RTL, and include a waveform screenshot (`dump.vcd`) tracing one instruction moving cleanly through `IF → ID → EX → MEM → WB`.

### 0.3 Explicit AI Usage (Phase 0)
* **Tool(s) Used:** (e.g., Claude, Gemini, ChatGPT)
* **Prompts / Questions Asked:**
* **AI Output Summary:**
* **Verification & Corrections:** Explain what you checked against Verilator waveforms or `sw/golden_model.py`, and anything you adjusted or corrected.

---

## 1. Phase 1: Pipeline Hazards, Forwarding & Load-Use Stalling

### 1.1 Design Summary
* Briefly describe your `rtl/hazard_unit.sv` forwarding priority (`EX/MEM` vs. `MEM/WB`), `x0` handling, and load-use stall/bubble insertion.

### 1.2 Verification Testbenches & Test Cases
| Test File (`.s`) | Target Hazard / Scenario | Expected Result | Status (PASS/FAIL) |
| :--- | :--- | :--- | :---: |
| `tb/programs/sample_hazards.s` | Baseline RAW + load-use | Matches `golden_model.py` | |
| `tb/programs/...` | | | |

* Include key waveform screenshots (`dump.vcd`) demonstrating forwarding muxes (`fwd_a_sel`, `fwd_b_sel`) and load-use stalling (`stall_if`, `stall_id`, `bubble_ex`).

### 1.3 Explicit AI Usage (Phase 1)
* **Tool(s) Used:**
* **Prompts / Questions Asked:**
* **AI Output Summary:**
* **Verification & Corrections:** Explain what you checked against Verilator waveforms or the RV32I spec, and any bugs/inaccuracies you corrected or rejected.

---

## 2. Phase 2: Exceptions & Branch Prediction

### 2.1 Design Summary
* **Exceptions:** Explain how illegal instructions, `ECALL`, and misaligned memory accesses trigger precise pipeline flushes and PC redirect to your handler address.
* **Branch Predictor:** Describe your `rtl/branch_predictor.sv` architecture (BHT size, 2-bit saturating counter FSM, BTB structure, and misprediction recovery).

### 2.2 Verification Testbenches, Test Cases & CPI Comparison
| Test File (`.s`) | Target Scenario (Branch / Exception / Shadow) | Expected Behavior | Status (PASS/FAIL) |
| :--- | :--- | :--- | :---: |
| `tb/programs/sample_branch.s` | Loop branch (`BNE`) | `mem[4] == 15` | |
| `tb/programs/...` | Exception inside branch shadow | No wrong-path retirement | |

**Static (Always Not-Taken) vs. Dynamic (2-Bit Predictor) Comparison:**

| Benchmark | Predictor Type | Total Cycles | Retired Instrs | CPI | Misprediction Rate (%) |
| :--- | :--- | :---: | :---: | :---: | :---: |
| | Static Not-Taken | | | | |
| | Dynamic 2-Bit + BTB | | | | |

### 2.3 Explicit AI Usage (Phase 2)
* **Tool(s) Used:**
* **Prompts / Questions Asked:** (e.g., corner-case exception-in-branch-shadow scenarios)
* **AI Output Summary:**
* **Verification & Corrections:** Which AI-proposed scenarios were actually reachable in your microarchitecture, and how did you verify them in simulation?

---

## 3. Phase 3: Memory Hierarchy (Caches & TLB)

### 3.1 Design Summary

* **Cache (`rtl/cache.sv`, integrated in `rtl/if_stage.sv`, `rtl/mem_stage.sv`, and `rtl/core_top.sv`):**
  * **Organization & Geometry:** Split **Instruction Cache (`icache_inst`)** and **Data Cache (`dcache_inst`)** eliminating IF/MEM structural hazards. Both instantiate a parameterized **direct-mapped (`ASSOC = 1`)** cache with **`NUM_SETS = 16`** sets and **`BLOCK_SIZE = 16` bytes** (4 words/line), giving **256 B per cache** (512 B total). Each set stores `{valid_q, tag_q[23:0], data_q[0:3][31:0]}`.
  * **Physical Address Partitioning:** `Tag = req_addr[31:8]` (24 bits), `Set Index = req_addr[7:4]` (4 bits), `Word Offset = req_addr[3:2]` (2 bits), and `Byte Offset = req_addr[1:0]` (2 bits).
  * **Replacement & Write Policy:** Deterministic single-way replacement per set (direct-mapped) paired with **Write-Through + Write-Allocate**. Write-through keeps backing `dmem.sv` permanently coherent with no dirty bits or eviction write-back states; write-allocate refills the 4-word line on write misses so sub-word stores (`sb`/`sh`) cleanly merge into a cached 32-bit word (`merged_wdata`) and write through a full word-aligned 32-bit word (`size = 2'b10`) over `cache.sv`'s word-wide backing-memory port, while giving subsequent loads immediate 0-stall hits.
  * **Refill FSM & Backing Memory Latency:** 2-state FSM (`S_IDLE` / `S_REFILL`). Read hits and write-through hits complete in **0 stall cycles** (`resp_ready = 1` when `mem_resp_ready = 1`). On a miss, `resp_ready` drops to `0`, `miss_count_q` increments once, and `S_REFILL` fetches all 4 words sequentially (`{miss_tag_q, miss_index_q, beat, 2'b00}`) while honoring `mem_resp_ready` for fixed/variable multi-cycle backing memory. With ideal 1-cycle backing memory (`imem`/`dmem`), each miss incurs **5 stall cycles** (1 miss-detect + 4 refill beats). A `just_refilled_q` flag suppresses double-counting the post-refill completion cycle as a hit.
  * **Pipeline Stall & Hazard/Exception Integration:** Lookup follows `vaddr → TLB → paddr → Cache → imem/dmem`. An acyclic stall priority (`dcache_stall → icache_stall → pipe_stall`) gates `fetch_req_valid` on `!pc_sel_jump && !stall && !dcache_stall` to prevent wrong-path I-Cache pollution and combinational loops. When `pipe_stall = icache_stall || dcache_stall` is high, all five pipeline state holders (`PC`, `IF/ID`, `ID/EX`, `EX/MEM`, `MEM/WB`) freeze (preserving `MEM/WB → EX` forwarding), while `wb_rd_we`, `bp_update_en`, and `tb_core.sv` retirement/performance counters are gated by `!pipe_stall` to guarantee zero duplicate retirements. Inside `mem_stage.sv`, `dmem_done_q`/`dmem_rdata_q` latch a completed D-Cache access if an I-Cache miss keeps `pipe_stall` asserted, preventing repeated D-Cache accesses. A `CACHE_ENABLE` parameter (`-GCACHE_ENABLE=0`) provides an exact ideal-memory baseline for CPI comparisons.
* **TLB (`rtl/tlb.sv`):** *[Teammate TODO: Number of entries, page size, replacement policy, and page-table walk mechanism (hardware walker vs. software-managed).]*

### 3.2 Verification Testbenches, Test Cases & Hit-Rate Measurements

**Regression & Standalone Cache Verification Summary:**
* **`make lint`:** PASS (0 warnings under Verilator 5 `-Wall --timing --assert`).
* **Standalone Unit Test (`tb/tb_cache.sv`, `make test-cache-unit`):** PASS (`hits=10`, `misses=5`), verifying cold read miss refills (5 stalls), 0-stall spatial hits, `sw`/`sb`/`sh` write-through merging (`11223344 → 1122AA44 → BEEFAA44`), cold `sb` write-allocate, Set-0 conflict eviction and coherent reload of `BEEFAA44`, and multi-cycle backing-memory backpressure (`mem_latency = 1`, 9 stalls).
* **Full-Pipeline Regressions with Caches Active:** `make test-phase1` (**6/6 PASS**, preserving `phase1_load_use.s` `expected_stalls = 1`), `make test-phase2` (**9/9 PASS**, preserving exception redirects to `0x40` and exact `expected_mispredicts`), and `make test-phase3-cache` (**4/4 PASS** against `sw/golden_model.py`).

**Cache Hit-Rate & Ideal (`CACHE_ENABLE=0`) vs. Cached (`CACHE_ENABLE=1`) CPI Comparison (`make perf-cache`):**

| Test File / Trace | Access Pattern (Spatial / Temporal / Conflict) | I-Cache Hit Rate (H/M) | D-Cache Hit Rate (H/M) | Combined Cache Hit Rate (%) | TLB Hit Rate (%) | CPI Impact (Ideal → Cached) |
| :--- | :--- | :---: | :---: | :---: | :---: | :---: |
| `tb/programs/phase3_spatial_locality.s` | Spatial (16-word contiguous write + sum) | 96.57% (169/6) | 87.50% (28/4) | 95.17% | *[TLB TODO]* | `1.161 → 1.458` (+0.297, 1.26x) |
| `tb/programs/phase3_temporal_locality.s` | Temporal (20× loop over 8-word hot set) | 99.45% (1269/7) | 99.39% (326/2) | 99.44% | *[TLB TODO]* | `1.171 → 1.207` (+0.036, 1.03x) |
| `tb/programs/phase3_conflict_thrash.s` | Conflict (stride `0x100` aliasing Set 0) | 93.16% (109/8) | 15.91% (7/37) | 72.05% | *[TLB TODO]* | `1.062 → 3.071` (+2.009, 2.89x) |
| `tb/programs/phase3_subword_cache.s` | Sub-word + Conflict (`sb`/`sh`/`sw`/`lb`/`lh`/`lw`) | 74.07% (20/7) | 76.92% (10/3) | 75.00% | *[TLB TODO]* | `1.167 → 3.250` (+2.083, 2.79x) |
| `tb/programs/phase2_perf_loop.s` | Instruction Loop (compute-bound) | 99.03% (306/3) | 0.00% (0/1) | 98.71% | *[TLB TODO]* | `1.023 → 1.089` (+0.066, 1.06x) |
| `tb/programs/phase2_perf_nested.s` | Nested Loop (compute-bound) | 98.86% (346/4) | 0.00% (0/1) | 98.58% | *[TLB TODO]* | `1.087 → 1.162` (+0.075, 1.07x) |
| *[Teammate TLB trace]* | *[TLB multi-page walk]* | | | | | |

**Key Observations (Cache):**
* **Temporal Locality (`phase3_temporal_locality.s`):** Fits inside 2 D-Cache lines (32 B ≪ 256 B), yielding **99.39% D-Cache** and **99.45% I-Cache** hit rates with only **+0.036 CPI (1.03x)** overhead.
* **Spatial Locality (`phase3_spatial_locality.s`):** 16-byte (4-word) lines amortize sequential misses to 1 miss per 4 words (**87.50% D-Cache hit rate** across write + read passes, **+0.297 CPI**).
* **Direct-Mapped Conflict Penalty (`phase3_conflict_thrash.s`):** Stride-`0x100` accesses (`0x0100, 0x0200, 0x0300, 0x0400`) all map to Set 0, collapsing D-Cache hit rate to **15.91%** (7 hits at loop wrap-around / 37 conflict misses = 185 stall cycles) and increasing CPI by **+2.009 (2.89x)**.

**Cache Verification Waveforms:**

1. **Standalone Cache FSM — Cold Miss Refill, 0-Stall Spatial Hits & Write-Through Merging (`dump_cache.vcd`, `0–165 ns`):**
   ![Standalone Cache Unit Waveform](../Results/Phase3/Cache/wave_cache_unit.png)
   * `26–85 ns`: Cold read miss on `0x00000000` drops `resp_ready = 0`, increments `miss_count_q` (`0 → 1`), steps `refill_beat_q` (`0..3`) across `0x00..0x0C` (`state_q = 1`), and returns `A0000000` at `75 ns` with `hit_count_q = 0` (no double-count).
   * `87–116 ns`: Sequential reads `0x04, 0x08, 0x0C` hit with `resp_ready = 1` (0 stalls), incrementing `hit_count_q` (`1 → 2 → 3`).
   * `117–146 ns`: Write hits (`sw 0x04`, `sb 0x05`, `sh 0x06`) assert `mem_req_we = 1` with 0 stalls, merging `mem_req_wdata` from `11223344 → 1122AA44 → BEEFAA44` (`hit_count_q` `4 → 5 → 6`).

2. **Standalone Cache — Conflict Eviction & Write-Through Coherence Reload (`dump_cache.vcd`, `237–373 ns`):**
   ![Standalone Cache Conflict Waveform](../Results/Phase3/Cache/wave_cache_conflict.png)
   * `247–306 ns`: `lw 0x00000100` conflicts on Set 0 (`miss_count_q` `2 → 3`), refilling `0x100..0x10C` and returning `A0000100`.
   * `307–366 ns`: Reloading `0x00000004` (`miss_count_q` `3 → 4`) refills Set 0 from backing memory and returns `BEEFAA44` at `355 ns`, confirming write-through coherence across evictions.

3. **Full Pipeline — D-Cache Conflict Freeze, Tag Replacement & No Double-Retirement (`dump.vcd`, `1425–1595 ns`):**
   ![Full Pipeline D-Cache Stall Waveform](../Results/Phase3/Cache/wave_pipeline_stall.png)
   * `1445 ns`: `lw 0x00000100` hits Set 0 (`tag_q[0] = 000001`) with `dcache_stall = 0`.
   * `1455–1505 ns` & `1515–1565 ns`: Back-to-back conflict misses (`0x0200`, `0x0300`) assert `dcache_stall = pipe_stall = 1` for 5 cycles each, freezing `if_pc`, `exmem_alu_result_q`, `memwb_valid_q = 1`, and `retire_pc`, while forcing `wb_rd_we = 0` so no instruction double-retires. On each refill completion (`1505 ns`, `1565 ns`), `tag_q[0]` updates (`000001 → 000002 → 000003`) and `wb_rd_we` pulses `1` for exactly 1 cycle.

4. **Full Pipeline — Consecutive D-Cache & I-Cache Stall Overlap (`dump.vcd`, `740–905 ns`):**
   ![Full Pipeline I-Cache and D-Cache Overlap Waveform](../Results/Phase3/Cache/wave_icache_dcache_overlap.png)
   * `755–805 ns`: D-Cache misses on `0x0300` (`dcache_stall = 1`, `icache_stall = 0`, `pipe_stall = 1`, `miss_count_q` `6 → 7`).
   * `805–855 ns`: Immediately upon D-Cache completion, cold `if_pc = 0x50` triggers `icache_stall = 1`, holding `pipe_stall = 1` for 10 continuous cycles while `dmem_done_q` keeps D-Cache idle (`state_q = 0`, `miss_count_q = 7`) and `wb_rd_we = 0` until a single clean release at `855 ns`.

5. **TLB Verification Waveforms:** *[Teammate TODO: Insert TLB hit vs. miss / single-level page-table walk waveform screenshot and analysis.]*

### 3.3 Explicit AI Usage (Phase 3)

* **Tool(s) Used (Cache):** Gemini AI
* **Prompts / Questions Asked (Cache):**
  * Inspecting existing repository interfaces (`cache.sv`, `if_stage.sv`, `mem_stage.sv`, `core_top.sv`, `tb_core.sv`, `golden_model.py`, `Makefile`) to design a compatible direct-mapped cache and global pipeline stall architecture.
  * Generating standalone unit tests (`tb/tb_cache.sv`), four RV32I locality/conflict assembly benchmarks, and the `sw/cache_perf.py` Ideal-vs.-Cached CPI comparison script.
  * Debugging a standalone testbench failure (`Write-through sw failed` at `tb/tb_cache.sv:152`).
* **AI Output Summary (Cache):** Proposed and drafted the 16-set, 16-byte direct-mapped write-through/write-allocate `rtl/cache.sv`, acyclic `D-Cache → I-Cache → pipe_stall` wiring with `dmem_done_q` latching in `mem_stage.sv`, `tb/tb_cache.sv`, `tb/programs/phase3_*.s`, and `sw/cache_perf.py`.
* **Verification & Corrections (Cache):**
  * Verified all RTL with `make lint` (0 Verilator 5 warnings), `make test-cache-unit`, `make test-phase1`, `make test-phase2`, `make test-phase3-cache`, and `make perf-cache` against `sw/golden_model.py`, and manually audited all four GTKWave captures (`dump_cache.vcd`, `dump.vcd`).
  * **Bug caught and fixed:** The initial `tb/tb_cache.sv` failed at line 152 (`Write-through sw failed`) despite clean compilation. Tracing `req_valid`, `req_we`, and `mem_req_we` across `posedge clk` identified a Verilator 5 `--timing` active-region race where `do_write`/`do_read` dropped `req_valid`/`req_we` immediately at `@(posedge clk)` with zero hold delay before clocked `always_ff` blocks sampled them. Confirming `rtl/cache.sv` was correct, we added a `#1` hold delay after `@(posedge clk)` in `tb/tb_cache.sv` without weakening any assertions, resolving the failure (`PASS: hits=10, misses=5`).
  * Confirmed via `git diff` / `git status` that `rtl/tlb.sv` remained untouched and Phase 2's ideal-memory `Results/Phase2/Predictor/cpi_comparison.md` was preserved.
* **TLB AI Usage:** *[Teammate TODO: Document AI tools, prompts, outputs, and verification for `rtl/tlb.sv` and page-table walk tests.]*


---

## 4. Bonus: Assertions & Functional Coverage (Optional)

*(Complete this section if your group attempted the Bonus track.)*

### 4.1 Pipeline Invariants & Assertions
List the Verilator-compatible assertions (`assert(...)` / clocked checks) added (e.g., no instruction retires twice, no forwarding from squashed instructions, PC redirect within $N$ cycles on exception).

### 4.2 Functional Coverage Results
Report the coverage points exercised (hazard types, exception causes, branch outcomes, cache/TLB hits and misses) using Verilator `--coverage` or custom cover counters.

### 4.3 Explicit AI Usage (Bonus)
* **Tool(s) Used / Prompts / Verification & Corrections:**
