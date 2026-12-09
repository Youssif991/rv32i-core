# RV32I Pipelined Processor

A five-stage RISC-V RV32I processor project written in SystemVerilog, with a Verilator testbench, assembler, and Python golden model.

## Quick start

Requirements: Verilator 5+, Make, a C++ compiler, and Python 3. On Ubuntu/WSL, install them with:

```bash
sudo apt update
sudo apt install -y verilator build-essential make python3 gtkwave
```

Run lint and simulations from the repository root:

```bash
make lint
make test PROGRAM=tb/programs/phase0_basic.s
make test-phase1
```

To inspect the latest waveform, run `gtkwave dump.vcd` after a simulation.

## Project documents

- [Project plan and phase guide](docs/project_plan.md)
- [Final report template](docs/report_template.md)
