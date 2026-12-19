# ============================================================
# Makefile — RV32I Pipelined Core (Verilator 5+)
# ============================================================
VERILATOR  = verilator
PYTHON     ?= python3
TOP_MODULE ?= tb_core
BUILD_DIR  = obj_dir
SIM_BIN    = $(BUILD_DIR)/V$(TOP_MODULE)

PROGRAM    ?= tb/programs/sample_hazards.s
MAX_CYCLES ?= 1000

# List rv32i_pkg.sv first so all modules see shared types
RTL_SRCS = rtl/rv32i_pkg.sv \
           rtl/regfile.sv \
           rtl/alu.sv \
           rtl/imem.sv \
           rtl/dmem.sv \
           rtl/if_stage.sv \
           rtl/id_stage.sv \
           rtl/ex_stage.sv \
           rtl/mem_stage.sv \
           rtl/wb_stage.sv \
           rtl/hazard_unit.sv \
           rtl/branch_predictor.sv \
           rtl/cache.sv \
           rtl/tlb.sv \
           rtl/core_top.sv

SVA_SRCS = verification/assertions/pipeline_sva.sv \
           verification/assertions/forwarding_sva.sv \
           verification/coverage/hazard_coverage.sv \
           verification/coverage/functional_coverage.sv \
           verification/coverage/instruction_coverage.sv \
           verification/coverage/branch_coverage.sv \
           verification/coverage/memory_coverage.sv 

TB_SRCS  = tb/tb_core.sv $(SVA_SRCS)

# Verilator 5 flags
VFLAGS = --binary --timing --trace --assert --coverage -Wall \
         --timescale 1ns/1ps \
         -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
         --top-module $(TOP_MODULE) \
         --Mdir $(BUILD_DIR)

LINTFLAGS = --lint-only --timing --assert -Wall \
            --timescale 1ns/1ps \
            -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
            --top-module $(TOP_MODULE)

.PHONY: all build lint test test-phase1 assemble clean

.PHONY: coverage-report

coverage-report: build
	$(PYTHON) sw/cov_report.py --sim $(SIM_BIN)

all: test

build: $(SIM_BIN)

lint:
	$(VERILATOR) $(LINTFLAGS) $(RTL_SRCS) $(TB_SRCS)

$(SIM_BIN): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) $(RTL_SRCS) $(TB_SRCS)

test: build
	$(PYTHON) sw/run_test.py $(PROGRAM) --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)

test-phase1: build
	$(PYTHON) sw/run_test.py tb/programs/sample_hazards.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_exmem_forward.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_memwb_forward.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_forward_priority.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_load_use.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES) --expected-stalls 1
	$(PYTHON) sw/run_test.py tb/programs/phase1_x0.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)

assemble:
	$(PYTHON) sw/asm.py $(PROGRAM)

clean:
	rm -rf $(BUILD_DIR) *.vcd retire_log.txt golden_log.txt