# RV32I Pipelined Processor Project Plan

**Team Size:** 4–6 students · **ISA:** RV32I · **Toolchain:** SystemVerilog + Verilator 5.0+ + Python 3  
**Final Deadline:** Tuesday, December 22, 2026 *(No late submissions accepted)*

This document outlines the project's phase objectives, development environment, verification workflow, and final submission requirements. The repository contains a 5-stage pipelined **RV32I** processor project in SystemVerilog, including RTL, a standalone assembler (`sw/asm.py`), a reference simulator (`sw/golden_model.py`), and a Verilator testbench (`tb/tb_core.sv`).

---

## 1. Project Phases & Outline

The phases below are provided purely as a structured outline to guide your implementation and verification before the final submission.

| Phase | Core Scope & Objectives | Key Files |
| :--- | :--- | :--- |
| **Phase 0: Baseline Datapath Check** | Write your own simple **hazard-free** RV32I assembly program (spacing dependencies by 3+ instructions/`nop`s, covering ALU ops, `lui`, `sw`, `lw`, and `ebreak`) to verify the unmodified 5-stage pipeline passes against `sw/golden_model.py` and inspect its waveform in `dump.vcd`. | `tb/programs/phase0_basic.s`, `sw/asm.py` |
| **Phase 1: Pipeline Hazards** | Implement full forwarding (`EX/MEM` & `MEM/WB` → `EX`) with priority, `x0` protection, and 1-cycle load-use stalling. Write at least 5 directed `.s` hazard tests. | `rtl/hazard_unit.sv`, `rtl/core_top.sv` |
| **Phase 2: Exceptions & Branch Prediction** | Add RV32I branches (`BEQ/BNE/BLT/BGE/BLTU/BGEU`), precise exceptions (`ECALL`, illegal instruction, misaligned load/store) with pipeline flush & handler redirect, and upgrade static not-taken prediction to a **2-bit saturating-counter BHT + BTB**. Measure static vs. dynamic CPI and misprediction rate. | `rtl/branch_predictor.sv`, `rtl/id_stage.sv`, `rtl/ex_stage.sv`, `rtl/core_top.sv` |
| **Phase 3: Memory Hierarchy** | Insert a direct-mapped or 2-way set-associative **cache** and a 4–8 entry **TLB** (with single-level page table walk) in front of memory. Measure cache/TLB hit rates and CPI impact on locality traces. | `rtl/cache.sv`, `rtl/tlb.sv`, `rtl/if_stage.sv`, `rtl/mem_stage.sv` |
| **Bonus: Assertions & Coverage *(Optional)*** | Add Verilator-compatible assertions (`assert`) for at least 4 pipeline invariants (e.g., no double-retirement, no forwarding from squashed slots, bounded exception redirect) and functional coverage points (`cover` / `--coverage`) across hazards, branches, exceptions, and cache/TLB events. | `rtl/core_top.sv`, `tb/tb_core.sv` |

---

## 2. Repository Layout

```text
rv32i-core/
├── rtl/
│   ├── rv32i_pkg.sv          # Shared enums and ctrl_t struct
│   ├── regfile.sv            # 32x32 register file (with WB-to-ID bypass)
│   ├── alu.sv                # 32-bit RV32I ALU
│   ├── imem.sv, dmem.sv      # Ideal instruction and data memories
│   ├── if_stage.sv           # Fetch stage
│   ├── id_stage.sv           # Decode + ImmGen stage
│   ├── ex_stage.sv           # Execute + forwarding muxes
│   ├── mem_stage.sv          # Memory stage
│   ├── wb_stage.sv           # Writeback stage
│   ├── hazard_unit.sv        # EX/MEM and MEM/WB forwarding; load-use stalls
│   ├── branch_predictor.sv   # [Phase 2 STUB]
│   ├── cache.sv              # [Phase 3 STUB]
│   ├── tlb.sv                # [Phase 3 STUB]
│   └── core_top.sv           # Top-level 5-stage pipeline
├── tb/
│   ├── tb_core.sv            # Verilator testbench (dumps dump.vcd & retire_log.txt)
│   └── programs/
│   │   ├── phase0_basic.s    # Hazard-free baseline test
│   │   ├── sample_hazards.s  # Integrated Phase 1 hazard test
│   │   ├── phase1_*.s        # Directed Phase 1 forwarding and hazard tests
│   │   └── sample_branch.s   # Phase 2 branch test (requires Phase 2 RTL)
├── sw/
│   ├── asm.py                # Standalone RV32I assembler (.s -> .hex)
│   ├── golden_model.py       # Reference RV32I simulator (Phases 0–3)
│   └── run_test.py           # Cross-platform assemble + simulate + diff runner
├── docs/
│   └── report_template.md    # Final report template (cover page, testbenches, AI usage)
└── Makefile                  # Verilator 5 build & test targets
```

---

## 3. Environment Setup

Use the same **Verilator 5.0+** environment verified during the Full Adder warm-up, plus **Python 3**:

* **Recommended (WSL Ubuntu 24.04 / Native Linux):**
  ```bash
  sudo apt update
  sudo apt install -y verilator build-essential make git python3 gtkwave
  ```
* **Windows without WSL (MSYS2 UCRT64 terminal):**
  ```bash
  pacman -S --needed --noconfirm mingw-w64-ucrt-x86_64-verilator mingw-w64-ucrt-x86_64-gcc make git mingw-w64-ucrt-x86_64-python
  ```
* **macOS:**
  ```bash
  brew install verilator make git python
  ```

---

## 4. Writing & Running Tests

### Step 1: Run the Phase 0 Baseline Test
The provided `tb/programs/phase0_basic.s` exercises ALU operations, LUI, loads, stores, and EBREAK without data hazards. Run it with:
```bash
make test PROGRAM=tb/programs/phase0_basic.s
```
The runner assembles the program, simulates it, and compares the RTL retirement trace with the golden model. A matching trace prints **`PASS`**.

### Step 2: Run the Phase 1 Hazard Tests
Run the integrated sample and directed forwarding / load-use tests:
```bash
make test-phase1
```
This target checks EX/MEM and MEM/WB forwarding, EX/MEM priority, store-data forwarding, load-use stalling, and `x0` behavior against the golden model.

### Step 3: Run Any Custom Assembly Program
Write a `.s` file in `tb/programs/` ending with `ebreak`, then run:
```bash
make test PROGRAM=tb/programs/my_test.s
```
`sw/run_test.py` automatically assembles `.s` → `.hex`, runs your Verilator RTL simulation, runs `sw/golden_model.py`, and diffs `retire_log.txt` against `golden_log.txt`.

### Inspect Waveforms (Required for Your Demo)
Every run generates `dump.vcd` in the repository root:
```bash
gtkwave dump.vcd
```
*(Or click `dump.vcd` inside VS Code using the **WaveTrace** extension.)*

---

## 5. Final Submission Guidelines

* **Submission Platform:** Google Classroom
* **Submission Rule:** **One submission per group** (only one team member submits on behalf of the group; all group members' names and student IDs must be clearly listed on the **cover page** of the PDF report).
* **Deadline:** **Tuesday, December 22, 2026** — **No late submissions will be accepted.**

Each group must submit the following three items on Google Classroom:

1. **One ZIP Folder Containing All Project Files (`Group<N>_rv32i.zip`):**
   * Run `make clean` before zipping.
   * Include all modified `rtl/`, `tb/` (including `phase0_basic.s` and all custom testbenches and `.s`/`.hex` test cases), `sw/`, and `Makefile`.
2. **Final PDF Report (based on [`report_template.md`](report_template.md)):**
   * **Cover Page:** Group number, all team members' full names, student IDs, and individual contributions (plus the demo video link for reference).
   * **Verification Documentation:** Detailed coverage of **all testbenches and test cases** built to verify Phases 0–3 (and Bonus if attempted), including CPI comparisons (Phase 2), cache/TLB hit-rate measurements (Phase 3), and waveform screenshots.
   * **Explicit AI Usage Section in Every Phase:** Document the AI tools and prompts used, what was generated, and how your team verified, corrected, or rejected the output against Verilator waveforms and the RV32I specification.
3. **Link to the Demo Video (~15 minutes):**
   * Record a clear ~15-minute demo video (e.g., uploaded to Google Drive / YouTube unlisted with view access enabled) running your testbenches in Verilator and walking through `dump.vcd` waveforms verifying baseline execution, hazards, branch prediction & precise exceptions, and cache/TLB behavior.
   * **Mandatory Participation:** **All group members must present and participate in the demo video**, clearly demonstrating their own individual contribution to the design and verification.
