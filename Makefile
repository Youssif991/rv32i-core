
# ============================================================
# Makefile — RV32I Pipelined Core (Verilator 5+)
# ============================================================
VERILATOR  = verilator
PYTHON     ?= python3
TOP_MODULE ?= tb_core
BUILD_DIR  = obj_dir
BUILD_STATIC = obj_dir_static
BUILD_NOCACHE = obj_dir_nocache
BUILD_CACHE   = obj_dir_cache
BUILD_TLB     = obj_dir_tlb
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
           verification/assertions/hazard_sva.sv \
           verification/assertions/control_sva.sv \
           verification/assertions/memory_sva.sv \
           verification/coverage/memory_coverage.sv 

TB_SRCS  = tb/tb_core.sv $(SVA_SRCS)

# Verilator 5 flags
VFLAGS_COMMON = --binary --timing --trace --assert --coverage -Wall \
         --timescale 1ns/1ps \
         -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
         --top-module $(TOP_MODULE)
VFLAGS = $(VFLAGS_COMMON) --Mdir $(BUILD_DIR)

LINTFLAGS = --lint-only --timing --assert -Wall \
            --timescale 1ns/1ps \
            -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
            --top-module $(TOP_MODULE)

.PHONY: all build build-static build-nocache lint test test-phase1 test-phase2 perf assemble test-cache-unit test-phase3-cache perf-cache test-tlb-unit test-phase3-tlb clean

.PHONY: coverage-report

.PHONY: regress
regress: build build-static build-nocache
	$(PYTHON) sw/regress.py --sim $(BUILD_DIR)/V$(TOP_MODULE)
	$(PYTHON) sw/regress.py --sim $(BUILD_STATIC)/V$(TOP_MODULE) --no-expect
	$(PYTHON) sw/regress.py --sim $(BUILD_NOCACHE)/V$(TOP_MODULE)

coverage-report: build
	$(PYTHON) sw/cov_report.py --sim $(SIM_BIN)

all: test

build: $(SIM_BIN)

lint:
	$(VERILATOR) $(LINTFLAGS) $(RTL_SRCS) $(TB_SRCS)

$(SIM_BIN): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) $(RTL_SRCS) $(TB_SRCS)

# Static not-taken baseline build (same RTL, DYNAMIC_PRED=0) for CPI comparison
build-static: $(BUILD_STATIC)/V$(TOP_MODULE)

$(BUILD_STATIC)/V$(TOP_MODULE): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS_COMMON) -GPRED_DYNAMIC=0 --Mdir $(BUILD_STATIC) $(RTL_SRCS) $(TB_SRCS)

# Ideal-memory baseline build (same RTL, CACHE_ENABLE=0) for Phase 3 CPI comparison
build-nocache: $(BUILD_NOCACHE)/V$(TOP_MODULE)

$(BUILD_NOCACHE)/V$(TOP_MODULE): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS_COMMON) -GCACHE_ENABLE=0 --Mdir $(BUILD_NOCACHE) $(RTL_SRCS) $(TB_SRCS)

test: build
	$(PYTHON) sw/run_test.py $(PROGRAM) --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)

test-phase1: build
	$(PYTHON) sw/run_test.py tb/programs/sample_hazards.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_exmem_forward.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_memwb_forward.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_forward_priority.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase1_load_use.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES) --expected-stalls 1
	$(PYTHON) sw/run_test.py tb/programs/phase1_x0.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)

# Phase 2: branches, exceptions, predictor behaviour (dynamic build)
test-phase2: build
	$(PYTHON) sw/run_test.py tb/programs/sample_branch.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase2_branches.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase2_backward.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase2_edges.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase2_branch_hazards.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	$(PYTHON) sw/run_test.py tb/programs/phase2_exceptions.s --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES) --trap-vector 0x40
	$(PYTHON) sw/run_test.py tb/programs/phase2_perf_loop.s --sim $(SIM_BIN) --max-cycles 5000 --expected-mispredicts 2
	$(PYTHON) sw/run_test.py tb/programs/phase2_perf_nested.s --sim $(SIM_BIN) --max-cycles 5000 --expected-mispredicts 13
	$(PYTHON) sw/run_test.py tb/programs/phase2_perf_call.s --sim $(SIM_BIN) --max-cycles 5000 --expected-mispredicts 4

# Static vs dynamic CPI / misprediction-rate table
perf: build build-static
	$(PYTHON) sw/perf_compare.py

# Standalone cache unit test
test-cache-unit: rtl/cache.sv tb/tb_cache.sv
	$(VERILATOR) --binary --timing --trace --assert -Wall \
		--timescale 1ns/1ps -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
		--top-module tb_cache --Mdir $(BUILD_CACHE) rtl/cache.sv tb/tb_cache.sv
	./$(BUILD_CACHE)/Vtb_cache

# Phase 3 cache assembly regression tests
test-phase3-cache: build
	$(PYTHON) sw/run_test.py tb/programs/phase3_spatial_locality.s --sim $(SIM_BIN) --max-cycles 10000
	$(PYTHON) sw/run_test.py tb/programs/phase3_temporal_locality.s --sim $(SIM_BIN) --max-cycles 20000
	$(PYTHON) sw/run_test.py tb/programs/phase3_conflict_thrash.s --sim $(SIM_BIN) --max-cycles 10000
	$(PYTHON) sw/run_test.py tb/programs/phase3_subword_cache.s --sim $(SIM_BIN) --max-cycles 5000

# Ideal vs Cached CPI & hit-rate table
perf-cache: build build-nocache
	$(PYTHON) sw/cache_perf.py

# Standalone TLB unit test
test-tlb-unit: rtl/tlb.sv tb/tb_tlb.sv
	$(VERILATOR) --binary --timing --trace --assert -Wall \
		--timescale 1ns/1ps -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
		--top-module tb_tlb --Mdir $(BUILD_TLB) rtl/tlb.sv tb/tb_tlb.sv
	./$(BUILD_TLB)/Vtb_tlb

# Phase 3 TLB assembly regression tests
test-phase3-tlb: build
	$(PYTHON) sw/run_test.py tb/programs/phase3_tlb_locality.s --sim $(SIM_BIN) --max-cycles 10000
	$(PYTHON) sw/run_test.py tb/programs/phase3_tlb_4kb_pages.s --sim $(SIM_BIN) --max-cycles 10000
	$(PYTHON) sw/run_test.py tb/programs/phase3_tlb_thrash.s --sim $(SIM_BIN) --max-cycles 20000 --allow-high-addr
	$(PYTHON) sw/run_test.py tb/programs/phase3_tlb_high_addr.s --sim $(SIM_BIN) --max-cycles 1000 --allow-high-addr

assemble:
	$(PYTHON) sw/asm.py $(PROGRAM)

clean:
	rm -rf $(BUILD_DIR) $(BUILD_STATIC) $(BUILD_NOCACHE) $(BUILD_CACHE) $(BUILD_TLB) *.vcd retire_log.txt golden_log.txt
