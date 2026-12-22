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
* **Cache (`rtl/cache.sv`):** Organization (direct-mapped vs. 2-way, block size, number of sets, replacement/write policy, backing memory latency).
* **TLB (`rtl/tlb.sv`):** Number of entries, page size, replacement policy, and page-table walk mechanism (hardware walker vs. software-managed).

### 3.2 Verification Testbenches, Test Cases & Hit-Rate Measurements
| Test File / Trace | Access Pattern (Spatial / Temporal / Conflict) | Cache Hit Rate (%) | TLB Hit Rate (%) | CPI Impact |
| :--- | :--- | :---: | :---: | :---: |
| | | | | |

* Include waveform screenshots showing a cache miss stall (`resp_ready == 0`) followed by line fill and hit, and a TLB hit vs. miss.

### 3.3 Explicit AI Usage (Phase 3)
* **Tool(s) Used:**
* **Prompts / Questions Asked:** (e.g., generating memory-access stimulus/traces or debugging cache FSMs)
* **AI Output Summary:**
* **Verification & Corrections:** How you verified the stimulus locality distribution and cache/TLB correctness.

---

## 4. Bonus: Assertions & Functional Coverage (Optional)

*(Complete this section if your group attempted the Bonus track.)*

### 4.1 Pipeline Invariants & Assertions
List the Verilator-compatible assertions (`assert(...)` / clocked checks) added (e.g., no instruction retires twice, no forwarding from squashed instructions, PC redirect within $N$ cycles on exception).

### 4.2 Functional Coverage Results
Report the coverage points exercised (hazard types, exception causes, branch outcomes, cache/TLB hits and misses) using Verilator `--coverage` or custom cover counters.

### 4.3 Explicit AI Usage (Bonus)
* **Tool(s) Used / Prompts / Verification & Corrections:**
