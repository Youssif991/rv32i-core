// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_CORE__SYMS_H_
#define VERILATED_VTB_CORE__SYMS_H_  // guard

#include "verilated.h"
#include "verilated_vcd_c.h"

// INCLUDE MODEL CLASS

#include "Vtb_core.h"

// INCLUDE MODULE CLASSES
#include "Vtb_core___024root.h"
#include "Vtb_core___024unit.h"
#include "Vtb_core_cache.h"
#include "Vtb_core_tlb.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_core__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_core* const __Vm_modelp;
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumperp
    VerilatedVcdC* __Vm_dumperp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  /// Trace class for $dump*
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_core___024root             TOP;
    Vtb_core___024unit             TOP____024unit;
    Vtb_core_cache                 TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst;
    Vtb_core_tlb                   TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst;
    Vtb_core_cache                 TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst;
    Vtb_core_tlb                   TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst;

    // COVERAGE
    uint32_t __Vcoverage[6922];

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_core;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A07a_beq;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A07b_bne;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A07c_blt;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A07d_bge;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A07e_bltu;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A07f_bgeu;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A07g_no_taken_for_non_control;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A08_branch_target;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A09_jal;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A10a_jalr_target;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A10b_jalr_bit0_clear;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A11a_redirect_over_load_use_stall;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A11b_redirect_updates_pc;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A11c_pc_holds;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A12a_fetch_pc_aligned;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A12b_misaligned_target_traps;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A12c_exception_traps;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A13a_recovery_target;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A13b_correct_taken_no_redirect;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A13c_correct_not_taken_no_redirect;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A14a_pred_nt_actual_t;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A14b_pred_t_actual_nt;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A14c_wrong_target;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A15a_ecall_illegal_trap;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A15b_no_spurious_exception;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A16_exception_squashes_exmem;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A17_nt_branch_misaligned_no_trap;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A18_redirect_flushes;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__A19_sequential_pc;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__BP_01_bht_next_state;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__BP_02a_sat_high;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__BP_02b_sat_low;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__BP_03_step_le_1_on_hit;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__BP_04_no_training_without_update;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__BP_05_update_only_valid_control;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__BP_06_pred_target_aligned;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__EXC_01_trap_redirects_same_cycle;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__EXC_02_pc_is_trap_vector_next_cycle;
    VerilatedScope __Vscope_tb_core__dut__control_sva_inst__EXC_03_trap_delay_bounded;
    VerilatedScope __Vscope_tb_core__dut__ex_stage_inst;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A04a_load_use_causes_stall;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A04b_load_use_stalls_id;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A04c_load_use_inserts_bubble;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A04d_no_false_load_use_stall;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A05_stall_is_one_cycle;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A06_hazard_outputs_equal;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A07h_pipe_stall_composition;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A08_ifid_holds_load_advances;
    VerilatedScope __Vscope_tb_core__dut__hazard_sva_inst__A09_redirect_beats_bubble_after_stall;
    VerilatedScope __Vscope_tb_core__dut__id_stage_inst;
    VerilatedScope __Vscope_tb_core__dut__if_stage_inst__icache_inst;
    VerilatedScope __Vscope_tb_core__dut__if_stage_inst__itlb_inst;
    VerilatedScope __Vscope_tb_core__dut__if_stage_inst__itlb_inst__unnamedblk7;
    VerilatedScope __Vscope_tb_core__dut__mem_stage_inst;
    VerilatedScope __Vscope_tb_core__dut__mem_stage_inst__dcache_inst;
    VerilatedScope __Vscope_tb_core__dut__mem_stage_inst__dmem_inst;
    VerilatedScope __Vscope_tb_core__dut__mem_stage_inst__dtlb_inst;
    VerilatedScope __Vscope_tb_core__dut__mem_stage_inst__dtlb_inst__unnamedblk7;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_01_exmem_to_operand_a;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_02_exmem_to_operand_b;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_03_memwb_to_operand_a;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_04_memwb_to_operand_b;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_05_exmem_priority_a;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_06_exmem_priority_b;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_07a_no_forward_x0_a;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_07b_no_forward_x0_b;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_08a_no_dependency_a;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_08b_no_dependency_b;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_09_invalid_idex_no_forwarding;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_10_operand_a_value;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_11_operand_b_value;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_12a_select_a_legal;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_12b_select_b_legal;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_13_no_exmem_forward_from_load;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_14a_exmem_src_is_live_a;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_14b_exmem_src_is_live_b;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_14c_memwb_src_is_live_a;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_14d_memwb_src_is_live_b;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_15_exmem_fwd_data_value;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_16_store_data_is_forwarded;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_17a_wb_bypass_rs1;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_17b_wb_bypass_rs2;
    VerilatedScope __Vscope_tb_core__dut__u_forwarding_sva__FWD_18_alu_matches_model;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_01a_wb_alu;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_01b_wb_mem;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_01c_wb_pc4;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_02a_rf_we_expected;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_02b_no_rf_write_in_stall;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_03_dmem_write_only_for_store;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_04a_misaligned_traps;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_04b_misaligned_not_in_mem;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_05a_half_aligned;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_05b_word_aligned;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_06_address_in_range;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_07a_lbu_zero_ext;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_07b_lb_sign_ext;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_07c_lhu_zero_ext;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_07d_lh_sign_ext;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_08_load_matches_shadow;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_09_not_load_and_store;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_10_memwb_is_fresh_copy;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_11_no_retire_in_stall;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_12_ifid_matches_imem;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_13a_icache_bounded;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_13b_dcache_bounded;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_14a_one_write_per_store;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_14b_no_write_for_load;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_14c_word_matches_shadow;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_15a_dstall_only_for_memop;
    VerilatedScope __Vscope_tb_core__dut__u_memory_sva__MEM_15b_stalls_exclusive;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__CONS_01_ifid_gets_fetch_pc;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__CONS_02_idex_copies_ifid;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__CONS_03_exmem_copies_idex;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_01_invalid_ifid_no_idex_ctrl;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_02_invalid_idex_ctrl_zero;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_03a_invalid_exmem_no_dmem_write;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_03b_invalid_exmem_ctrl_zero;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_04a_invalid_memwb_no_rf_write;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_04b_invalid_memwb_ctrl_zero;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_05_bubble_makes_idex_invalid;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_06a_reset_clears_valid;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_06b_reset_clears_ctrl;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_06c_reset_state;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_07_invalid_idex_addrs_zero;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_08_invalid_idex_no_redirect_or_trap;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__PIPE_09_freeze_on_stall;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__SQ_01_redirect_squashes_younger;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__SQ_02_exception_squashes_faulting_instr;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__X0_01_rs1_x0;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__X0_02_rs2_x0;
    VerilatedScope __Vscope_tb_core__dut__u_pipeline_sva__X0_03_write_x0_then_read;
    VerilatedScope __Vscope_tb_core__dut__wb_stage_inst;
    VerilatedScope __Vscope_tb_core__unnamedblk1;

    // CONSTRUCTORS
    Vtb_core__Syms(VerilatedContext* contextp, const char* namep, Vtb_core* modelp);
    ~Vtb_core__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
