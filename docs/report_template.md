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

The 20-instruction program exercises `addi`, `add`, `xor`, `sub`, `lui`, `sw`, `lw`, `nop`, and `ebreak`. Register dependencies are spaced by at least three independent instructions so the test does not depend on forwarding or load-use stalls. There are no branches or intentional exceptions; the program ends with EBREAK.

| PC | Instruction | Purpose / expected result |
| :---: | --- | --- |
| `0x00` | `addi x1, x0, 10` | Initialize x1 to 10. |
| `0x04` | `addi x2, x0, 3` | Initialize x2 to 3. |
| `0x08` | `lui x7, 0x1` | Test LUI; write `0x1000` to x7. |
| `0x0c` | `addi x8, x0, 1` | Set x8 to 1; independent spacing before x2 is consumed. |
| `0x10` | `nop` | No architectural state change; provides the third independent instruction before x1/x2 are read. |
| `0x14` | `add x3, x1, x2` | Test addition; x3 = 10 + 3 = 13. |
| `0x18` | `xor x4, x1, x2` | Test XOR; x4 = 10 XOR 3 = 9. |
| `0x1c` | `addi x9, x0, 7` | Set x9 to 7; independent instruction separating x3's producer from its use. |
| `0x20` | `nop` | No architectural state change; provides the third independent instruction before x3 is read. |
| `0x24` | `sub x5, x3, x2` | Test subtraction; x5 = 13 - 3 = 10. |
| `0x28` | `addi x10, x0, 8` | Set x10 to 8; independent instruction separating x5's producer from the store. |
| `0x2c` | `lui x11, 0x2` | Test another upper immediate; write `0x2000` to x11. |
| `0x30` | `nop` | No architectural state change; completes the three-instruction spacing before x5 is stored. |
| `0x34` | `sw x5, 0(x0)` | Test word store; write 10 to memory address 0. |
| `0x38` | `lw x6, 0(x0)` | Test word load; read 10 from memory address 0 into x6. |
| `0x3c` | `addi x12, x0, 4` | Set x12 to 4; first independent instruction after the load. |
| `0x40` | `addi x13, x0, 5` | Set x13 to 5; second independent instruction after the load. |
| `0x44` | `lui x14, 0x3` | Test LUI again; write `0x3000` to x14 and provide the third independent instruction before x6 is read. |
| `0x48` | `add x15, x6, x1` | Test addition after the load; x15 = 10 + 10 = 20. |
| `0x4c` | `ebreak` | End the simulation cleanly. |

### 0.2 Verification Results & Waveforms

Ran `make test PROGRAM=tb/programs/phase0_basic.s` with Verilator 5.032. The simulation halted on EBREAK at PC `0x4c` after 23 cycles. All 16 retirement records (register writes and the store) matched `sw/golden_model.py`, and the test printed **PASS**. This hazard-free program was also verified before Phase 1 forwarding and load-use logic was implemented.

The waveform shows the PC advancing through the program, register writeback of the expected results, and no IF/ID stalls during this test. The screenshot traces the core signals through the pipeline:

![Phase 0 baseline datapath waveform](../Results/Phase0_OutputWaveform.png)

### 0.3 Explicit AI Usage (Phase 0)

* **Tool(s) Used:** OpenAI coding assistant (GPT-6 Luna) through Zed.
* **Prompts / Questions Asked:**
  1. “Suggest a hazard-free RV32I Phase 0 assembly program covering ALU operations, LUI, SW, LW, and EBREAK. Keep at least three independent instructions between every producer and consumer, and provide the code in chat without editing files.”
  2. “Explain the RV32I ALU operations, the number of architectural registers, and why x0 always reads as zero.”
* **AI Output Log (summarized; not verbatim):**

  | Prompt | AI output | How it was applied or checked |
  | :---: | --- | --- |
  | 1 | Proposed a spaced, hazard-free sequence covering arithmetic/logical operations, LUI, a store/load pair, and EBREAK, with expected register values. | The program was placed in `phase0_basic.s`, assembled, simulated, and compared against the golden model. |
  | 2 | Explained the RV32I arithmetic/logical and shift operations, the 32 architectural registers, and x0's hardwired-zero behavior. | Used to interpret the test's register results and understand the zero-register convention. |

* **Verification & Corrections:** `make test PROGRAM=tb/programs/phase0_basic.s` passed with 16 trace records matching the golden model. The program's producer/consumer spacing was checked to keep it independent of Phase 1 hazard handling. The waveform was used to confirm PC progression, expected writeback values, and inactive stall signals.

---

## 1. Phase 1: Pipeline Hazards, Forwarding & Load-Use Stalling

### 1.1 Design Summary

A five-stage pipeline can encounter read-after-write (RAW) hazards when a consumer reaches EX before an earlier instruction writes its result back. Reading the register file alone can therefore provide a stale value. The hazard unit selects forwarding independently for both EX operands. It checks EX/MEM first, then MEM/WB, so the newest matching result wins. Destinations of x0 are excluded from forwarding.

The existing EX-stage muxes use these selections; `core_top.sv` connects the hazard unit, forwarding values, and pipeline controls. MEM/WB forwarding uses the writeback-selected value, including loaded data. For a load-use dependency, when an ID/EX load's nonzero destination matches either source in ID, the hazard unit asserts `stall_if`, `stall_id`, and `bubble_ex` for one cycle. IF and ID hold while the load advances; the dependent instruction then receives the result from MEM/WB. Arithmetic dependencies can generally be resolved without stalling, and store data can also be forwarded. A dependency immediately after a load still requires one stall.

### 1.2 Verification Testbenches & Test Cases

`make test-phase1` runs the integrated sample plus five directed programs. Each test assembles the program, runs the Verilator simulation, and compares the RTL retirement trace with `sw/golden_model.py`.

| Test File (`.s`) | Target Hazard / Scenario | Expected Result | Status (PASS/FAIL) |
| :--- | :--- | :--- | :---: |
| `tb/programs/sample_hazards.s` | Integrated EX/MEM and MEM/WB forwarding, store data, and load-use dependency | x3=15, memory[0]=15, x4=15, x5=30, x6=25 | PASS |
| `tb/programs/phase1_exmem_forward.s` | EX/MEM forwarding to both ALU inputs and store data | x2=10; store value=15 | PASS |
| `tb/programs/phase1_memwb_forward.s` | MEM/WB forwarding to rs1 | x2=7 | PASS |
| `tb/programs/phase1_forward_priority.s` | EX/MEM priority when both stages match the same source | x2=2, using the newer EX/MEM value | PASS |
| `tb/programs/phase1_load_use.s` | Load-use stall followed by MEM/WB forwarding | x3=42; exactly one stall cycle | PASS |
| `tb/programs/phase1_x0.s` | Ignore writes to x0 and do not forward x0 | x1=5, x2=5; x0 remains zero | PASS |

The load-use test passes `--expected-stalls 1`; the testbench checks that exactly one stall cycle occurred. The full suite passed, and `make lint` also completed successfully.

#### Waveform Evidence

The screenshots below were captured from GTKWave and show the relevant forwarding and stall signals.

**Integrated hazards (`sample_hazards.s`):** EX/MEM and MEM/WB forwarding, store-data forwarding, and load-use stall signals.

![Integrated Phase 1 hazard waveform](../Results/Phase1/Phase1_samplehazards_after_forwarding.png)

**EX/MEM forwarding (`phase1_exmem_forward.s`):** Both ALU operands and store data use the EX/MEM result.

![EX/MEM forwarding waveform](../Results/Phase1/Phase1_exmem_forward_result.png)

**MEM/WB forwarding (`phase1_memwb_forward.s`):** The rs1 value is selected from MEM/WB.

![MEM/WB forwarding waveform](../Results/Phase1/phase1_memwb_forward_result.png)

**Forwarding priority (`phase1_forward_priority.s`):** EX/MEM's newer value is selected over the older MEM/WB value.

![Forwarding priority waveform](../Results/Phase1/Phase1_forward_priority_result.png)

**Load-use stall (`phase1_load_use.s`):** The stall controls pulse together once; the dependent add then receives the loaded value.

![Load-use waveform](../Results/Phase1/phase1_load_use_result.png)

### 1.3 Explicit AI Usage (Phase 1)

* **Tool(s) Used:** OpenAI coding assistant (GPT-6 Luna) through Zed.
* **Prompts / Questions Asked:**
  1. “Analyze the Phase 1 RV32I hazard requirements and inspect `hazard_unit.sv`, `core_top.sv`, `ex_stage.sv`, and `regfile.sv`. Explain EX/MEM and MEM/WB forwarding priority, x0 protection, and load-use stall/bubble timing. Return a design plan first; do not edit files.”
  2. “Implement the agreed hazard-unit plan only: select EX/MEM forwarding before MEM/WB independently for both EX operands, exclude destination x0, and assert the IF/ID stall and EX bubble controls for a matching load-use dependency.”
  3. “Create directed assembly tests for EX/MEM forwarding, MEM/WB forwarding, newest-producer priority, one-cycle load-use stalling, and x0. Run them against the golden model and make the load-use test assert exactly one stall cycle.”
* **AI Output Log (summarized; not verbatim):**

  | Prompt | AI output | How it was applied or checked |
  | :---: | --- | --- |
  | 1 | Mapped the requirements to the existing datapath: EX/MEM forwarding has priority over MEM/WB, x0 is excluded, load-use requires a hold and bubble, and the bypass mux belongs in EX rather than ID. | Compared the plan with the existing hazard-unit ports, core connections, and EX-stage muxes before implementation. |
  | 2 | Produced combinational forwarding selectors for both EX operands and the matching load-use stall controls. | Implemented in `rtl/hazard_unit.sv`; `make lint` and the integrated `sample_hazards.s` simulation passed. |
  | 3 | Proposed five focused assembly tests and an expected-stall check for the load-use case. | Added them to `make test-phase1`; all six programs matched the golden model, and the load-use case asserted exactly one stall. |

* **Verification & Corrections:** `make lint` completed successfully, and all programs in `make test-phase1` matched the golden-model traces. The initial idea of forwarding into ID was corrected after inspecting the datapath: forwarding is selected at the EX-stage operand muxes. Confirm and adjust this log to match the team's actual use and verification.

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
* **TLB (`rtl/tlb.sv`, instantiated as `itlb_inst` in `rtl/if_stage.sv` and `dtlb_inst` in `rtl/mem_stage.sv`):**
  * **Organization:** Two separate **8-entry fully-associative** TLBs (`ENTRIES = 8`): an I-TLB translating `pc` and a D-TLB translating the load/store address. **4 KB pages** (`PAGE_BITS = 12`, 20-bit VPN/PPN). Each entry stores `{valid_q, vpn_q[19:0], ppn_q[19:0], perm_q[2:0] = {X,W,R}, lru_age_q}`; all entries are compared in parallel (CAM-style) and `paddr = {ppn, vaddr[11:0]}`.
  * **Replacement Policy:** **True LRU** using one age counter per entry (`0` = most recently used, `ENTRIES-1` = least recently used). Ages are always a permutation, so the victim is the entry whose age equals `ENTRIES-1`. After reset, slot 0 is the oldest, so empty slots are filled in order `0,1,2,…` and no eviction is counted until the TLB is full. A hit, a walker refill or an external refill promotes the touched entry to MRU.
  * **Hit / Miss Timing:** A hit is combinational (**0 stall cycles**) and `tlb_hit` only gates the cache request. A miss starts a hardware walker FSM (`S_IDLE → S_WALK → S_IDLE`): **1 detect cycle + `WALK_LATENCY = 3` walk cycles = 4 stall cycles** per miss, after which the entry is installed and the access completes as a hit. `just_refilled_q` prevents the completion cycle from being counted as a second hit.
  * **Page-Table Walk (single level):** A hardware walker indexes a **64-entry single-level page table** (`pt_mem`, one 32-bit PTE per VPN: `{PPN[19:0], 8'b0, X, W, R, V}`) that is initialised to an **identity mapping** (`V = 1`, `RWX = 111`). VPNs above the table (`VPN ≥ 64`) are identity-mapped by the walker so they never hang (this was a bug in the first version, see 3.3). A PTE is accepted when `V = 1` and at least one of `R/W/X` is set; the permission bits are stored in the entry but are **not enforced per access type**.
  * **Refill Interface:** `refill_en/refill_vpn/refill_ppn` implements a software-managed fill. If the VPN is already resident the entry is updated **in place**, which guarantees there are never two entries for one VPN (checked by an assertion).
  * **Pipeline Integration:** Lookup path is `vaddr → TLB → paddr → Cache → imem/dmem`. `itlb_stall = fetch_req_valid && !itlb_hit` and `dtlb_stall = dmem_active && !dtlb_hit` are OR-ed into `icache_stall` / `dcache_stall`, so a TLB miss freezes the whole pipeline through the existing global `pipe_stall` (Section 3.1 cache bullet). The cache is only accessed once the translation hits. Misaligned loads/stores and wrong-path instructions never reach the D-TLB (exceptions are resolved in EX, before MEM).
  * **Counters & Assertions:** `miss_count_q`, `evict_count_q` and `hit_count_q` (counts hit *cycles*, so it includes stalled cycles; the hit rate in this report is therefore computed as `(accesses − misses) / accesses`, with accesses counted in `tb/tb_core.sv`). Two `--assert` invariants: no duplicate VPN and `tlb_hit`/`tlb_fault` mutually exclusive.
  * **Known Limitations (by design):** the page table lives inside `tlb.sv` (not in `dmem`) and walk latency is a fixed 3 cycles; permissions are not enforced; an invalid PTE parks the walker in `S_FAULT` (no page-fault exception is raised), which cannot happen with the identity-mapped table.

### 3.2 Verification Testbenches, Test Cases & Hit-Rate Measurements

**Regression & Standalone Cache Verification Summary:**
* **`make lint`:** PASS (0 warnings under Verilator 5 `-Wall --timing --assert`).
* **Standalone Unit Test (`tb/tb_cache.sv`, `make test-cache-unit`):** PASS (`hits=10`, `misses=5`), verifying cold read miss refills (5 stalls), 0-stall spatial hits, `sw`/`sb`/`sh` write-through merging (`11223344 → 1122AA44 → BEEFAA44`), cold `sb` write-allocate, Set-0 conflict eviction and coherent reload of `BEEFAA44`, and multi-cycle backing-memory backpressure (`mem_latency = 1`, 9 stalls).
* **Full-Pipeline Regressions with Caches Active:** `make test-phase1` (**6/6 PASS**, preserving `phase1_load_use.s` `expected_stalls = 1`), `make test-phase2` (**9/9 PASS**, preserving exception redirects to `0x40` and exact `expected_mispredicts`), and `make test-phase3-cache` (**4/4 PASS** against `sw/golden_model.py`).

**Cache Hit-Rate & Ideal (`CACHE_ENABLE=0`) vs. Cached (`CACHE_ENABLE=1`) CPI Comparison (`make perf-cache`):**

| Test File / Trace | Access Pattern (Spatial / Temporal / Conflict) | I-Cache Hit Rate (H/M) | D-Cache Hit Rate (H/M) | Combined Cache Hit Rate (%) | TLB Hit Rate (%) | CPI Impact (Ideal → Cached) |
| :--- | :--- | :---: | :---: | :---: | :---: | :---: |
| `tb/programs/phase3_spatial_locality.s` | Spatial (16-word contiguous write + sum) | 96.57% (169/6) | 87.50% (28/4) | 95.17% | I 99.43% (175/1) · D 96.88% (32/1) | `1.161 → 1.458` (+0.297, 1.26x) |
| `tb/programs/phase3_temporal_locality.s` | Temporal (20× loop over 8-word hot set) | 99.45% (1269/7) | 99.39% (326/2) | 99.44% | I 99.92% (1276/1) · D 99.70% (328/1) | `1.171 → 1.207` (+0.036, 1.03x) |
| `tb/programs/phase3_conflict_thrash.s` | Conflict (stride `0x100` aliasing Set 0) | 93.16% (109/8) | 15.91% (7/37) | 72.05% | I 99.15% (117/1) · D 97.73% (44/1) | `1.062 → 3.071` (+2.009, 2.89x) |
| `tb/programs/phase3_subword_cache.s` | Sub-word + Conflict (`sb`/`sh`/`sw`/`lb`/`lh`/`lw`) | 74.07% (20/7) | 76.92% (10/3) | 75.00% | I 96.30% (27/1) · D 92.31% (13/1) | `1.167 → 3.250` (+2.083, 2.79x) |
| `tb/programs/phase2_perf_loop.s` | Instruction Loop (compute-bound) | 99.03% (306/3) | 0.00% (0/1) | 98.71% | I 99.68% (309/1) · D 0.00% (1/1) | `1.023 → 1.089` (+0.066, 1.06x) |
| `tb/programs/phase2_perf_nested.s` | Nested Loop (compute-bound) | 98.86% (346/4) | 0.00% (0/1) | 98.58% | I 99.71% (350/1) · D 0.00% (1/1) | `1.087 → 1.162` (+0.075, 1.07x) |

*TLB hit rate = `(accesses − misses) / accesses` (`acc/miss` in parentheses); I-TLB accesses are fetches, D-TLB accesses are loads/stores leaving MEM. The "Ideal → Cached" CPI column above was measured at commit `f6bab15` (before the TLB was integrated, TLB was a pass-through stub). The TLB's own CPI cost is reported separately in the next table. Re-running `make perf-cache` / `make perf` on the final code includes the TLB stalls in both columns and overwrites `Results/Phase3/Cache/cache_cpi_comparison.md` and `Results/Phase2/Predictor/cpi_comparison.md`.*

**TLB Verification Summary (`tb/tb_tlb.sv`, `tb/programs/phase3_tlb_*.s`):**
* **Standalone Unit Test (`make test-tlb-unit`):** PASS. A 4-entry TLB is driven with **2000 random accesses over 10 pages** and checked cycle-by-cycle against a reference LRU list (every hit = 0 stalls, every miss = exactly 4 stalls, identity translation, `miss_count_q` equals the model's miss count: 1229 misses). It also checks a non-identity software refill (`0x5 → 0xABCDE`), an in-place update of the same VPN, a page above the 64-entry table (4 stalls, identity) and an invalid PTE (no hit, fault flag raised).
* **Assembly Regressions (`make test-phase3-tlb`):** **4/4 PASS** against `sw/golden_model.py`; `phase3_tlb_high_addr.s` guards the out-of-table hang fix and uses `--allow-high-addr` because it intentionally touches pages above the 16 KB `dmem`.
* **Full Regression with the TLB Active:** `make lint` (0 warnings), `make test-cache-unit`, `make test-phase1` (6/6), `make test-phase2` (9/9) and `make test-phase3-cache` (4/4) all PASS; the ideal-memory build (`-GCACHE_ENABLE=0`) also passes.
* **Randomised Stress (extra, run during the AI-assisted review):** 270 random programs (random ALU ops, aligned `lb/lh/lw/sb/sh/sw` over 4 data pages, forward branches, `jal/jalr` into code placed in 4 different instruction pages) compared against `golden_model.py` with the TLB sized to 8, 4 and 2 entries, with and without caches: **0 mismatches**, including ≈ 8 000 evictions with the 2-entry TLB. (This used a local copy of `golden_model.py` whose `sb/sh` store masks the value, see 3.3.)

**TLB Hit-Rate & CPI Impact (`make test-phase3-tlb`, caches enabled in all runs):**

| Test File / Trace | Access Pattern | I-TLB Hit Rate (acc/miss) | D-TLB Hit Rate (acc/miss) | Cycles / CPI without TLB | Cycles / CPI with TLB | CPI Impact |
| :--- | :--- | :---: | :---: | :---: | :---: | :---: |
| `phase3_tlb_locality.s` | Temporal over 4 pages (50 rounds, fits 8 entries) | 99.81% (521/1) | 98.04% (204/4) | 583 / 1.130 | 603 / 1.169 | +0.039 |
| `phase3_tlb_4kb_pages.s` | 3 data pages round-robin (40 rounds) | 99.71% (339/1) | 97.56% (123/3) | 991 / 2.967 | 1007 / 3.015 | +0.048 |
| `phase3_tlb_thrash.s` | **Capacity/conflict: 9 pages cyclic > 8 entries (20 rounds)** | 99.84% (633/1) | **0.00% (180/180)**, 172 evictions | 726 / 1.196 | 1450 / 2.389 | **+1.193 (2.0x)** |
| `phase3_spatial_locality.s` | Spatial, 1 data page | 99.43% (175/1) | 96.88% (32/1) | 245 / 1.458 | 253 / 1.506 | +0.048 |
| `phase3_temporal_locality.s` | Temporal, 1 data page | 99.92% (1276/1) | 99.70% (328/1) | 1506 / 1.207 | 1514 / 1.213 | +0.006 |
| `phase3_conflict_thrash.s` | Cache-conflict, 1 data page | 99.15% (117/1) | 97.73% (44/1) | 344 / 3.071 | 352 / 3.143 | +0.072 |
| `phase3_subword_cache.s` | Sub-word, 1 data page, tiny program | 96.30% (27/1) | 92.31% (13/1) | 78 / 3.250 | 86 / 3.583 | +0.333 |
| `phase2_perf_loop.s` | Compute-bound loop (1 D-access) | 99.68% (309/1) | 0.00% (1/1) | 331 / 1.089 | 339 / 1.115 | +0.026 |
| `phase2_perf_nested.s` | Compute-bound nested loop (1 D-access) | 99.71% (350/1) | 0.00% (1/1) | 388 / 1.162 | 396 / 1.186 | +0.024 |

"Without TLB" = commit `f6bab15` (pass-through TLB), "with TLB" = final code; both include the caches. Instruction counts: 516, 334, 607, 168, 1248, 112, 24, 304, 334 respectively.

**Key Observations (TLB):**
* **Miss cost is exactly 4 cycles:** in every row `cycles_with − cycles_without = 4 × (I-TLB misses + D-TLB misses)` (e.g. `phase3_tlb_locality`: `603 − 583 = 20 = 4 × (1 + 4)`; `phase3_tlb_thrash`: `1450 − 726 = 724 = 4 × 181`).
* **Only compulsory misses when the working set fits:** with 8 entries, the I-TLB misses once (code is in page 0) and the D-TLB misses once per touched page, so hit rates are 97–99.9 % and the CPI cost is only **+0.006 … +0.072**. Very short programs (`phase3_subword_cache.s`, 24 instructions) show a larger relative cost (+0.333) because two compulsory misses (8 cycles) are not amortised.
* **Capacity thrash:** a cyclic walk over **9 pages** with an 8-entry true-LRU TLB is LRU's worst case: every D-TLB access misses (**0.00 %**, 172 evictions) and CPI doubles (1.196 → 2.389). The D-cache keeps hitting (strides chosen so the lines map to different sets), so this penalty is purely the TLB's. As an experiment, temporarily setting `ENTRIES = 2` makes the 3-page `phase3_tlb_4kb_pages.s` thrash as well (D-TLB 123/123 misses, 121 evictions) while the 8-entry TLB gives 3 misses.
* **I-TLB vs D-TLB:** the I-TLB is always ≈ 99 %+ because the programs fit in one 4 KB page; the D-TLB is the one that shows locality effects.

**TLB Verification Waveforms:**

1. **Standalone TLB — Miss, Page-Table Walk and Refill (`dump_tlb.vcd`, `tb/tb_tlb.sv`):**
   ![TLB Miss and Hit Waveform](../Results/Phase3/TLB/wave_tlb_miss_hit.png)
   * Three cold lookups (`vaddr = 0x00006004`, `0x00004004`, `0x00002004`): for each, `tlb_hit = 0` while `state_q = 1` (`S_WALK`) and `walk_cnt_q` counts `2 → 1 → 0`; `miss_count_q` increments once per lookup (`1 → 2 → 3`).
   * When the walk finishes `state_q` returns to `0`, the entry is installed, and `tlb_hit = 1` with `paddr = {ppn, offset}` (`0x00006004`, `0x00004004`, `0x00002004`, identity map) — `paddr` is forced to `0` while there is no hit.

2. **Standalone TLB — True-LRU Eviction (`dump_tlb.vcd`, 4-entry TLB):**
   ![TLB LRU Eviction Waveform](../Results/Phase3/TLB/wave_tlb_lru_eviction.png)
   * The last empty slot is filled first (`vpn_q[3]: 0 → 8`) with **no** eviction (`evict_count_q = 0`), after which `lru_age_q = {3,1,2,0}` and `victim_idx = 0`.
   * The next miss (VPN `0x3`) replaces slot 0 (`vpn_q[0]: 6 → 3`), the entry whose age was `3`; `evict_count_q` becomes `1`, slot 0 becomes MRU (`lru_age_q[0] = 0`) and all younger ages are incremented. The following miss (VPN `0x5`) replaces slot 2 (`vpn_q[2]: 2 → 5`, `evict_count_q = 2`), which had become the oldest.

3. **Full Pipeline — D-TLB Miss Freezes the Pipeline, Followed by the D-Cache Refill (`dump.vcd`, `phase3_tlb_4kb_pages.s`):**
   ![TLB Pipeline Stall Waveform](../Results/Phase3/TLB/wave_tlb_pipeline_stall.png)
   * The three first-touch stores to pages 1, 2 and 3 (`exmem_alu_result_q = 0x1000, 0x2000, 0x3000`) each raise `dtlb_stall` with `state_q = 1` for 4 cycles and increment `miss_count_q` (`0 → 1 → 2 → 3`); `dtlb_hit` rises when the walk completes.
   * `pipe_stall` stays high through the following D-cache line refill (4 TLB + 5 cache = 9 cycles in total), during which `if_pc` and `exmem_alu_result_q` are frozen and `wb_rd_we = 0`; it pulses for exactly one cycle when the stall releases, so nothing retires twice.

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
* **Tool(s) Used (TLB):** Claude (Anthropic) — used for the final review / verification of the TLB branch (`phase3/tlb`) and for drafting this TLB part of the report.
* **Prompts / Questions Asked (TLB):**
  * "Examine everything I modified in the TLB branch and verify it is correct, fits the repo and the Phase 3 requirements, and works with my teammate's cache/pipeline integration."
  * "Do a final verification from every view (results, code, programs, testbench) and then write the TLB part of the report."
* **AI Output Summary (TLB):** Built and ran every Makefile target (`lint`, `test-tlb-unit`, `test-cache-unit`, `test-phase1/2`, `test-phase3-cache`, `test-phase3-tlb`, `perf`, `perf-cache`), re-measured the "without TLB" baseline at commit `f6bab15`, generated 270 random stress programs, proposed the extra `phase3_tlb_thrash.s` eviction test, and drafted the text/tables of Sections 3.1–3.3.
* **Verification & Corrections (TLB):**
  * **Bug found and fixed during development:** the first walker version hung the pipeline on a load to a VPN above the 64-entry page table; fixed by identity-mapping VPNs ≥ 64 and locked in by the regression `phase3_tlb_high_addr.s`.
  * **Result error caught in review:** the first CPI table listed 513 instructions for `phase3_tlb_locality`; re-running the program on both commits shows 516, so CPI became `1.130 → 1.169` (impact unchanged, +0.039). All other rows were reproduced exactly (cycle deltas = 4 × misses).
  * **Coverage gap closed:** every earlier pipeline run had `evictions = 0`; `phase3_tlb_thrash.s` now exercises eviction/LRU inside the full pipeline (0.00 % D-TLB hit rate, 172 evictions) and is checked against `golden_model.py`.
  * **Cross-checked against the waveforms and the RV32I flow:** the three screenshots above were compared with the signal values (`state_q`, `walk_cnt_q`, `miss_count_q`, `lru_age_q`, `victim_idx`, `dtlb_stall`, `pipe_stall`).
  * **AI-found issues in other parts, reported to the team (not TLB bugs):** the starter `golden_model.py` crashes on `sb`/`sh` when the register value exceeds 8/16 bits (`to_bytes` overflow; masking the value fixes it); the Bonus assertion `MEM_13a/13b` and `EXC_03` used `MAX_MISS = 5`, which is shorter than the TLB walk (4) plus a cache refill (5), and `MEM_06_address_in_range` flags the deliberate above-`dmem` accesses of the TLB tests (`+ALLOW_HIGH_ADDR` gates it).


---

## 4. Bonus: Assertions & Functional Coverage

### 4.1 Pipeline Invariants & Assertions

We wrote SystemVerilog concurrent assertions (`assert property (... |-> ...)`) in five checker modules, with **121 assertions in total**. Each module is attached to `core_top` with `bind`, so **no RTL file was edited**. Every assertion runs under Verilator 5 with `--assert`.

**Method**

- **Independent recomputation.** Each checker rebuilds the expected value from raw signals rather than reusing the DUT's own expressions. Examples: forwarding match logic, branch conditions, an RV32I ALU model (`alu_model`), and a byte-array shadow of data memory (`MEM_08`).
- **Reset masking.** The DUT uses an asynchronous reset. Each checker has an `out_of_reset` flop with the same reset style, used in `disable iff`, so `rst_n` is never read synchronously.
- **Verilator compatibility.** "One cycle ago" uses registered copies (`*_q1`) and bounded delays use counters, so no `$past` or `##[1:N]` is needed.
- **Vacuity detection.** Every assertion macro also creates a `cover property` on its antecedent (`<NAME>_vac`). An assertion that never triggers is therefore visible in the coverage report.
- **Failure reporting.** A violation calls `$fatal` with a message naming the assertion.

**Group 1: Pipeline validity and squash (`pipeline_sva.sv`)**

| ID | What it checks |
| :--- | :--- |
| PIPE_01–05 | Invalid IF/ID, ID/EX, EX/MEM and MEM/WB slots are inert: they cannot write memory or the register file, and their control bundle is zero. A hazard bubble makes ID/EX invalid and zero in the next cycle. |
| PIPE_06a–c | Reset clears all valid bits, control bundles, the PC, the IF/ID NOP, the write enables and the redirect. |
| PIPE_07, 08 | An invalid ID/EX slot has zero register addresses and cannot jump, mispredict, trap or redirect. |
| PIPE_09 | Every stage register and the PC hold during a global cache stall. |
| SQ_01, SQ_02 | A redirect squashes IF/ID and ID/EX. An exception stops the faulting instruction before EX/MEM. |
| CONS_01–03 | No instruction is duplicated or dropped between IF, ID/EX and EX/MEM. |
| X0_01–03 | `x0` always reads zero, including when written in the same cycle. |

**Group 2: Data forwarding (`forwarding_sva.sv`)**

| ID | What it checks |
| :--- | :--- |
| FWD_01–06 | EX/MEM and MEM/WB forwarding to operands A and B, with EX/MEM priority over MEM/WB. |
| FWD_07–09 | No forwarding from or to `x0`, with no dependency, or for an invalid ID/EX slot. |
| FWD_10, 11 | The operand value after the `ex_stage` mux equals the expected source, not just the select signal. |
| FWD_12, 13 | Select `2'b11` is never used. Load data is never forwarded from EX/MEM, so a missed load-use stall is caught. |
| FWD_14a–d | Forwarding never comes from a squashed or non-writing slot. |
| FWD_15–17 | The EX/MEM forward value is correct (PC+4 for jumps). Store data is the forwarded `rs2`. The WB-to-ID bypass covers the three-apart dependency. |
| FWD_18 | The ALU result matches an independent RV32I ALU model. |

**Group 3: Hazard detection (`hazard_sva.sv`)**

| ID | What it checks |
| :--- | :--- |
| A04a–d | A load-use hazard asserts `stall_if`, `stall_id` and `bubble_ex`, and no stall occurs without a hazard. |
| A05, A06 | A load-use stall lasts one advancing cycle. The three outputs always agree. |
| A07h | `pipe_stall` equals `icache_stall || dcache_stall`. |
| A08 | During a load-use stall IF/ID holds and the load advances cleanly. |
| A09 | When a redirect, a bubble and a cache stall release collide, the redirect wins. |

**Group 4: Control flow, exceptions and predictor (`control_sva.sv`)**

| ID | What it checks |
| :--- | :--- |
| A07a–g | BEQ, BNE, BLT, BGE, BLTU and BGEU each compute the correct condition. Non-control instructions never signal a jump. |
| A08–A10 | Branch and JAL targets equal PC + immediate. The JALR target is `(rs1 + imm) & ~1` and bit 0 is cleared. |
| A11a–c | A redirect overrides a load-use stall and updates the PC. The PC holds on a stall. |
| A12a–c, EXC_01–03 | The fetch PC is word-aligned. An exception or misaligned target redirects to the trap vector `0x40` in the same cycle (N=0). The PC is the trap vector one cycle later (N=1). A cache stall delays a trap by at most `MAX_MISS` cycles. |
| A13, A14 | Mispredict recovery goes to the true next PC. A correct prediction never redirects, and a wrong direction or wrong target always does. |
| A15–A17 | ECALL and illegal instructions always raise `exception_ex`, with no spurious exceptions. An exception never enters EX/MEM. A not-taken branch with a misaligned target does not trap. |
| A18, A19 | A redirect flushes IF/ID and ID/EX. The sequential PC advances by 4. |
| BP_01–06 | The 2-bit BHT next state is correct, including saturation at `00` and `11` and allocation to `10`. The counter moves by at most 1 on a BTB hit. Training happens only for valid, non-trapping control instructions. A predicted target is word-aligned. |

**Group 5: Memory and writeback (`memory_sva.sv`)**

| ID | What it checks |
| :--- | :--- |
| MEM_01, 02 | The writeback mux selects the right source (ALU, load data or PC+4). The register-file write enable is `valid && reg_write && !pipe_stall`. |
| MEM_03, 09 | Data memory is written only by a valid store in MEM. No instruction is both a load and a store. |
| MEM_04, 05 | A misaligned access traps in EX and never reaches MEM. Every access that reaches MEM is naturally aligned. |
| MEM_06 | Every access in MEM is inside the 16 KB data memory (a known design limitation, see below). |
| MEM_07, 08 | Loads are correctly sign or zero extended, and load data matches the shadow-memory model. |
| MEM_10, 11 | MEM/WB is a fresh copy of EX/MEM, so nothing retires twice, and nothing retires during a stall. |
| MEM_12–15 | I-cache fetch matches the backing memory. Cache stalls are bounded by `MAX_MISS`. Each store produces exactly one write-through, and the backing word matches the shadow. A D-cache stall occurs only for a memory operation, and the two stalls are mutually exclusive. |

**Mapping to the required invariants**

| Required invariant | Assertions |
| :--- | :--- |
| No instruction retires twice | MEM_10, MEM_11, CONS_01–03 |
| No forwarding from squashed instructions | FWD_09, FWD_14a–d, SQ_01, SQ_02 |
| PC redirect within N cycles on exception | A12c, EXC_01 (N=0), EXC_02 (N=1), EXC_03 (bounded by `MAX_MISS`) |

**Results**

- **Regression:** All 27 test programs (Phase 0–3 and the full regression) passed with assertions enabled. No assertion fired.
- **Assertion vacuity:** 121 assertions were found, with 0 vacuous assertions or assertions without cover data, across 26 `.dat` files.
- **Mutation evidence:** Mutation testing results have not been included here because individual fault-injection runs have not yet been confirmed.

**Design findings from the assertions**

- A misaligned jump or branch target still writes the link register. The golden model behaves the same way, so the trace diff cannot detect it.
- The load-use hazard compares raw `rs1`/`rs2` instruction bits, so it stalls spuriously on instructions that do not read `rs2` (such as `addi`). The functional-coverage diagnostics `FC_HZD_16a/b` count these.
- The `WB_PC4` forwarding path from EX/MEM is unreachable in practice.
- `dmem` silently wraps addresses above 16 KB. `MEM_06` and `FC_MEM_43` flag this, and we treat it as a design limitation rather than a failure.
- There are no CSRs, so tests cannot check trap cause or EPC.

### 4.2 Functional Coverage Results

Functional coverage is written as `cover property` statements plus hit counters, in separate files bound to `core_top` with `bind`. Each point is sampled only when the relevant pipeline slot is valid and the design is out of reset. A `final` block prints every counter and marks any unhit bin with `<-- NOT HIT`, so the result does not depend on the simulator's coverage database.

| File | Area | Bins |
| :--- | :--- | :--- |
| `functional_coverage.sv` | Forwarding: EX/MEM and MEM/WB to A and B, priority, no-dependency, `x0` sources (including a producer targeting `x0` in flight), and both operands forwarded in the same cycle (split by source) | 19 reachable (20 total) |
| `hazard_coverage.sv` | Hazards: `rs1`-only, `rs2`-only and both dependencies, stall/bubble response, boundaries where the hazard must not fire (load to `x0`, invalid slots, ALU dependency), recovery after a stall, and crosses of dependency source against response and recovery | 25 reachable (27 total) |
| `branch_coverage.sv` | Branches: each of the six types taken and not taken, operand relations (equal, signed against unsigned disagreement), offset extremes and direction, target alignment, redirect to the trap vector, and flush after a redirect | 48 |
| `memory_coverage.sv` | Memory: all eight load/store instructions, access size and signedness, alignment (including misaligned traps), load-data scenarios, back-to-back and store-to-load accesses, address 0, last DMEM word, and beyond-DMEM | 43 |
| `instruction_coverage.sv` | RV32I instruction set: instruction categories, each instruction, `rd`/`rs1`/`rs2` register usage, immediate classes, shift amounts, and ALU operation against operand-B source crosses, plus ALU edge cases (overflow, carry, borrow, shift extremes) | 238 instruction/operand/immediate points + 35 ALU points |

**Results (final regression run)**

| Area | Bins hit / total | Not hit (with reason) |
| :--- | :---: | :--- |
| Forwarding | 19/19 reachable | 1 excluded as unreachable |
| Hazards | 25/25 reachable | 2 points excluded/not included in reachable denominator |
| Branches | 48/48 | None |
| Memory | 43/43 | None |
| Instructions / operands / immediates | 238/238 | None |
| ALU corner cases | 35/35 | None |
| **Overall** | **408/408 reachable (100%)** | **1 excluded as unreachable** |

The report contains 409 total points, of which 408 are reachable and all 408 were hit. The excluded forwarding point is `FC_FWD_06c_rs1_unused`: no RV32I instruction reads `rs2` without reading `rs1`.

The final regression completed successfully with **27/27 tests passing**. Every reachable functional-coverage point was hit.

### 4.3 Explicit AI Usage (Bonus)

- **Tool(s) Used:** ChatGPT/ Claude.
- **Prompts / Questions Asked**: Provided the AI with a verification plan and target coverage points, and requested it to write the corresponding SVA and coverage modules in a Verilator-compatible style—explicitly instructing it to check back for approval before adding anything extra.
- **AI Output Summary:** The AI assisted with the assertion writing and coverage implementations, coverage analysis, and documentation.
- **Verification & Corrections:**
  - We compiled the files with Verilator and fixed errors encountered during development: a comment line starting with the word `verilator` was parsed as a pragma, a missing end-of-file newline raised `EOFNEWLINE`, and reading `rst_n` synchronously in `disable iff` raised `SYNCASYNCNET`. The fix was the `out_of_reset` flop.
  - We ran the complete regression with assertions enabled: all 27 tests passed, and no assertion fired.
  - We checked the coverage report: all 408 reachable functional-coverage points were hit, and no assertion was reported as vacuous or without cover data.
  - We checked the claimed design issues against the RTL and the golden model before listing them as findings.
  - We reviewed and corrected AI-generated code and explanations against the actual RTL, Verilator behavior, regression results and coverage report.