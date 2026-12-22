// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_core__pch.h"
#include "Vtb_core.h"
#include "Vtb_core___024root.h"
#include "Vtb_core___024unit.h"
#include "Vtb_core_cache.h"
#include "Vtb_core_tlb.h"

// FUNCTIONS
Vtb_core__Syms::~Vtb_core__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vtb_core__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vtb_core__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vtb_core__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vtb_core__Syms::Vtb_core__Syms(VerilatedContext* contextp, const char* namep, Vtb_core* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
    , TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst{this, Verilated::catName(namep, "tb_core.dut.if_stage_inst.icache_inst")}
    , TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst{this, Verilated::catName(namep, "tb_core.dut.if_stage_inst.itlb_inst")}
    , TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst{this, Verilated::catName(namep, "tb_core.dut.mem_stage_inst.dcache_inst")}
    , TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst{this, Verilated::catName(namep, "tb_core.dut.mem_stage_inst.dtlb_inst")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT____024unit = &TOP____024unit;
    TOP.__PVT__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst = &TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst;
    TOP.__PVT__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst = &TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst;
    TOP.__PVT__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst = &TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst;
    TOP.__PVT__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst = &TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__Vconfigure(true);
    TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__Vconfigure(true);
    TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__Vconfigure(false);
    TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__Vconfigure(false);
    // Setup scopes
    __Vscope_tb_core.configure(this, name(), "tb_core", "tb_core", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst.configure(this, name(), "tb_core.dut.control_sva_inst", "control_sva_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A07a_beq.configure(this, name(), "tb_core.dut.control_sva_inst.A07a_beq", "A07a_beq", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A07b_bne.configure(this, name(), "tb_core.dut.control_sva_inst.A07b_bne", "A07b_bne", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A07c_blt.configure(this, name(), "tb_core.dut.control_sva_inst.A07c_blt", "A07c_blt", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A07d_bge.configure(this, name(), "tb_core.dut.control_sva_inst.A07d_bge", "A07d_bge", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A07e_bltu.configure(this, name(), "tb_core.dut.control_sva_inst.A07e_bltu", "A07e_bltu", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A07f_bgeu.configure(this, name(), "tb_core.dut.control_sva_inst.A07f_bgeu", "A07f_bgeu", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A07g_no_taken_for_non_control.configure(this, name(), "tb_core.dut.control_sva_inst.A07g_no_taken_for_non_control", "A07g_no_taken_for_non_control", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A08_branch_target.configure(this, name(), "tb_core.dut.control_sva_inst.A08_branch_target", "A08_branch_target", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A09_jal.configure(this, name(), "tb_core.dut.control_sva_inst.A09_jal", "A09_jal", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A10a_jalr_target.configure(this, name(), "tb_core.dut.control_sva_inst.A10a_jalr_target", "A10a_jalr_target", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A10b_jalr_bit0_clear.configure(this, name(), "tb_core.dut.control_sva_inst.A10b_jalr_bit0_clear", "A10b_jalr_bit0_clear", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A11a_redirect_over_load_use_stall.configure(this, name(), "tb_core.dut.control_sva_inst.A11a_redirect_over_load_use_stall", "A11a_redirect_over_load_use_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A11b_redirect_updates_pc.configure(this, name(), "tb_core.dut.control_sva_inst.A11b_redirect_updates_pc", "A11b_redirect_updates_pc", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A11c_pc_holds.configure(this, name(), "tb_core.dut.control_sva_inst.A11c_pc_holds", "A11c_pc_holds", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A12a_fetch_pc_aligned.configure(this, name(), "tb_core.dut.control_sva_inst.A12a_fetch_pc_aligned", "A12a_fetch_pc_aligned", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A12b_misaligned_target_traps.configure(this, name(), "tb_core.dut.control_sva_inst.A12b_misaligned_target_traps", "A12b_misaligned_target_traps", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A12c_exception_traps.configure(this, name(), "tb_core.dut.control_sva_inst.A12c_exception_traps", "A12c_exception_traps", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A13a_recovery_target.configure(this, name(), "tb_core.dut.control_sva_inst.A13a_recovery_target", "A13a_recovery_target", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A13b_correct_taken_no_redirect.configure(this, name(), "tb_core.dut.control_sva_inst.A13b_correct_taken_no_redirect", "A13b_correct_taken_no_redirect", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A13c_correct_not_taken_no_redirect.configure(this, name(), "tb_core.dut.control_sva_inst.A13c_correct_not_taken_no_redirect", "A13c_correct_not_taken_no_redirect", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A14a_pred_nt_actual_t.configure(this, name(), "tb_core.dut.control_sva_inst.A14a_pred_nt_actual_t", "A14a_pred_nt_actual_t", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A14b_pred_t_actual_nt.configure(this, name(), "tb_core.dut.control_sva_inst.A14b_pred_t_actual_nt", "A14b_pred_t_actual_nt", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A14c_wrong_target.configure(this, name(), "tb_core.dut.control_sva_inst.A14c_wrong_target", "A14c_wrong_target", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A15a_ecall_illegal_trap.configure(this, name(), "tb_core.dut.control_sva_inst.A15a_ecall_illegal_trap", "A15a_ecall_illegal_trap", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A15b_no_spurious_exception.configure(this, name(), "tb_core.dut.control_sva_inst.A15b_no_spurious_exception", "A15b_no_spurious_exception", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A16_exception_squashes_exmem.configure(this, name(), "tb_core.dut.control_sva_inst.A16_exception_squashes_exmem", "A16_exception_squashes_exmem", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A17_nt_branch_misaligned_no_trap.configure(this, name(), "tb_core.dut.control_sva_inst.A17_nt_branch_misaligned_no_trap", "A17_nt_branch_misaligned_no_trap", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A18_redirect_flushes.configure(this, name(), "tb_core.dut.control_sva_inst.A18_redirect_flushes", "A18_redirect_flushes", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__A19_sequential_pc.configure(this, name(), "tb_core.dut.control_sva_inst.A19_sequential_pc", "A19_sequential_pc", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__BP_01_bht_next_state.configure(this, name(), "tb_core.dut.control_sva_inst.BP_01_bht_next_state", "BP_01_bht_next_state", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__BP_02a_sat_high.configure(this, name(), "tb_core.dut.control_sva_inst.BP_02a_sat_high", "BP_02a_sat_high", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__BP_02b_sat_low.configure(this, name(), "tb_core.dut.control_sva_inst.BP_02b_sat_low", "BP_02b_sat_low", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__BP_03_step_le_1_on_hit.configure(this, name(), "tb_core.dut.control_sva_inst.BP_03_step_le_1_on_hit", "BP_03_step_le_1_on_hit", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__BP_04_no_training_without_update.configure(this, name(), "tb_core.dut.control_sva_inst.BP_04_no_training_without_update", "BP_04_no_training_without_update", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__BP_05_update_only_valid_control.configure(this, name(), "tb_core.dut.control_sva_inst.BP_05_update_only_valid_control", "BP_05_update_only_valid_control", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__BP_06_pred_target_aligned.configure(this, name(), "tb_core.dut.control_sva_inst.BP_06_pred_target_aligned", "BP_06_pred_target_aligned", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__EXC_01_trap_redirects_same_cycle.configure(this, name(), "tb_core.dut.control_sva_inst.EXC_01_trap_redirects_same_cycle", "EXC_01_trap_redirects_same_cycle", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__EXC_02_pc_is_trap_vector_next_cycle.configure(this, name(), "tb_core.dut.control_sva_inst.EXC_02_pc_is_trap_vector_next_cycle", "EXC_02_pc_is_trap_vector_next_cycle", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__control_sva_inst__EXC_03_trap_delay_bounded.configure(this, name(), "tb_core.dut.control_sva_inst.EXC_03_trap_delay_bounded", "EXC_03_trap_delay_bounded", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__ex_stage_inst.configure(this, name(), "tb_core.dut.ex_stage_inst", "ex_stage_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst.configure(this, name(), "tb_core.dut.hazard_sva_inst", "hazard_sva_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A04a_load_use_causes_stall.configure(this, name(), "tb_core.dut.hazard_sva_inst.A04a_load_use_causes_stall", "A04a_load_use_causes_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A04b_load_use_stalls_id.configure(this, name(), "tb_core.dut.hazard_sva_inst.A04b_load_use_stalls_id", "A04b_load_use_stalls_id", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A04c_load_use_inserts_bubble.configure(this, name(), "tb_core.dut.hazard_sva_inst.A04c_load_use_inserts_bubble", "A04c_load_use_inserts_bubble", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A04d_no_false_load_use_stall.configure(this, name(), "tb_core.dut.hazard_sva_inst.A04d_no_false_load_use_stall", "A04d_no_false_load_use_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A05_stall_is_one_cycle.configure(this, name(), "tb_core.dut.hazard_sva_inst.A05_stall_is_one_cycle", "A05_stall_is_one_cycle", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A06_hazard_outputs_equal.configure(this, name(), "tb_core.dut.hazard_sva_inst.A06_hazard_outputs_equal", "A06_hazard_outputs_equal", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A07h_pipe_stall_composition.configure(this, name(), "tb_core.dut.hazard_sva_inst.A07h_pipe_stall_composition", "A07h_pipe_stall_composition", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A08_ifid_holds_load_advances.configure(this, name(), "tb_core.dut.hazard_sva_inst.A08_ifid_holds_load_advances", "A08_ifid_holds_load_advances", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__hazard_sva_inst__A09_redirect_beats_bubble_after_stall.configure(this, name(), "tb_core.dut.hazard_sva_inst.A09_redirect_beats_bubble_after_stall", "A09_redirect_beats_bubble_after_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__id_stage_inst.configure(this, name(), "tb_core.dut.id_stage_inst", "id_stage_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__if_stage_inst__icache_inst.configure(this, name(), "tb_core.dut.if_stage_inst.icache_inst", "icache_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__if_stage_inst__itlb_inst.configure(this, name(), "tb_core.dut.if_stage_inst.itlb_inst", "itlb_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__if_stage_inst__itlb_inst__unnamedblk7.configure(this, name(), "tb_core.dut.if_stage_inst.itlb_inst.unnamedblk7", "unnamedblk7", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst.configure(this, name(), "tb_core.dut.mem_stage_inst", "mem_stage_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst__dcache_inst.configure(this, name(), "tb_core.dut.mem_stage_inst.dcache_inst", "dcache_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst__dmem_inst.configure(this, name(), "tb_core.dut.mem_stage_inst.dmem_inst", "dmem_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst__dtlb_inst.configure(this, name(), "tb_core.dut.mem_stage_inst.dtlb_inst", "dtlb_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst__dtlb_inst__unnamedblk7.configure(this, name(), "tb_core.dut.mem_stage_inst.dtlb_inst.unnamedblk7", "unnamedblk7", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva.configure(this, name(), "tb_core.dut.u_forwarding_sva", "u_forwarding_sva", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_01_exmem_to_operand_a.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_01_exmem_to_operand_a", "FWD_01_exmem_to_operand_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_02_exmem_to_operand_b.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_02_exmem_to_operand_b", "FWD_02_exmem_to_operand_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_03_memwb_to_operand_a.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_03_memwb_to_operand_a", "FWD_03_memwb_to_operand_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_04_memwb_to_operand_b.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_04_memwb_to_operand_b", "FWD_04_memwb_to_operand_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_05_exmem_priority_a.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_05_exmem_priority_a", "FWD_05_exmem_priority_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_06_exmem_priority_b.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_06_exmem_priority_b", "FWD_06_exmem_priority_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_07a_no_forward_x0_a.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_07a_no_forward_x0_a", "FWD_07a_no_forward_x0_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_07b_no_forward_x0_b.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_07b_no_forward_x0_b", "FWD_07b_no_forward_x0_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_08a_no_dependency_a.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_08a_no_dependency_a", "FWD_08a_no_dependency_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_08b_no_dependency_b.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_08b_no_dependency_b", "FWD_08b_no_dependency_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_09_invalid_idex_no_forwarding.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_09_invalid_idex_no_forwarding", "FWD_09_invalid_idex_no_forwarding", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_10_operand_a_value.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_10_operand_a_value", "FWD_10_operand_a_value", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_11_operand_b_value.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_11_operand_b_value", "FWD_11_operand_b_value", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_12a_select_a_legal.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_12a_select_a_legal", "FWD_12a_select_a_legal", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_12b_select_b_legal.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_12b_select_b_legal", "FWD_12b_select_b_legal", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_13_no_exmem_forward_from_load.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_13_no_exmem_forward_from_load", "FWD_13_no_exmem_forward_from_load", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_14a_exmem_src_is_live_a.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_14a_exmem_src_is_live_a", "FWD_14a_exmem_src_is_live_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_14b_exmem_src_is_live_b.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_14b_exmem_src_is_live_b", "FWD_14b_exmem_src_is_live_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_14c_memwb_src_is_live_a.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_14c_memwb_src_is_live_a", "FWD_14c_memwb_src_is_live_a", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_14d_memwb_src_is_live_b.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_14d_memwb_src_is_live_b", "FWD_14d_memwb_src_is_live_b", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_15_exmem_fwd_data_value.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_15_exmem_fwd_data_value", "FWD_15_exmem_fwd_data_value", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_16_store_data_is_forwarded.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_16_store_data_is_forwarded", "FWD_16_store_data_is_forwarded", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_17a_wb_bypass_rs1.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_17a_wb_bypass_rs1", "FWD_17a_wb_bypass_rs1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_17b_wb_bypass_rs2.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_17b_wb_bypass_rs2", "FWD_17b_wb_bypass_rs2", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_forwarding_sva__FWD_18_alu_matches_model.configure(this, name(), "tb_core.dut.u_forwarding_sva.FWD_18_alu_matches_model", "FWD_18_alu_matches_model", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva.configure(this, name(), "tb_core.dut.u_memory_sva", "u_memory_sva", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_01a_wb_alu.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_01a_wb_alu", "MEM_01a_wb_alu", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_01b_wb_mem.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_01b_wb_mem", "MEM_01b_wb_mem", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_01c_wb_pc4.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_01c_wb_pc4", "MEM_01c_wb_pc4", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_02a_rf_we_expected.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_02a_rf_we_expected", "MEM_02a_rf_we_expected", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_02b_no_rf_write_in_stall.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_02b_no_rf_write_in_stall", "MEM_02b_no_rf_write_in_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_03_dmem_write_only_for_store.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_03_dmem_write_only_for_store", "MEM_03_dmem_write_only_for_store", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_04a_misaligned_traps.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_04a_misaligned_traps", "MEM_04a_misaligned_traps", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_04b_misaligned_not_in_mem.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_04b_misaligned_not_in_mem", "MEM_04b_misaligned_not_in_mem", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_05a_half_aligned.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_05a_half_aligned", "MEM_05a_half_aligned", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_05b_word_aligned.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_05b_word_aligned", "MEM_05b_word_aligned", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_06_address_in_range.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_06_address_in_range", "MEM_06_address_in_range", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_07a_lbu_zero_ext.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_07a_lbu_zero_ext", "MEM_07a_lbu_zero_ext", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_07b_lb_sign_ext.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_07b_lb_sign_ext", "MEM_07b_lb_sign_ext", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_07c_lhu_zero_ext.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_07c_lhu_zero_ext", "MEM_07c_lhu_zero_ext", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_07d_lh_sign_ext.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_07d_lh_sign_ext", "MEM_07d_lh_sign_ext", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_08_load_matches_shadow.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_08_load_matches_shadow", "MEM_08_load_matches_shadow", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_09_not_load_and_store.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_09_not_load_and_store", "MEM_09_not_load_and_store", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_10_memwb_is_fresh_copy.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_10_memwb_is_fresh_copy", "MEM_10_memwb_is_fresh_copy", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_11_no_retire_in_stall.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_11_no_retire_in_stall", "MEM_11_no_retire_in_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_12_ifid_matches_imem.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_12_ifid_matches_imem", "MEM_12_ifid_matches_imem", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_13a_icache_bounded.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_13a_icache_bounded", "MEM_13a_icache_bounded", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_13b_dcache_bounded.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_13b_dcache_bounded", "MEM_13b_dcache_bounded", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_14a_one_write_per_store.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_14a_one_write_per_store", "MEM_14a_one_write_per_store", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_14b_no_write_for_load.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_14b_no_write_for_load", "MEM_14b_no_write_for_load", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_14c_word_matches_shadow.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_14c_word_matches_shadow", "MEM_14c_word_matches_shadow", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_15a_dstall_only_for_memop.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_15a_dstall_only_for_memop", "MEM_15a_dstall_only_for_memop", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_memory_sva__MEM_15b_stalls_exclusive.configure(this, name(), "tb_core.dut.u_memory_sva.MEM_15b_stalls_exclusive", "MEM_15b_stalls_exclusive", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva.configure(this, name(), "tb_core.dut.u_pipeline_sva", "u_pipeline_sva", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__CONS_01_ifid_gets_fetch_pc.configure(this, name(), "tb_core.dut.u_pipeline_sva.CONS_01_ifid_gets_fetch_pc", "CONS_01_ifid_gets_fetch_pc", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__CONS_02_idex_copies_ifid.configure(this, name(), "tb_core.dut.u_pipeline_sva.CONS_02_idex_copies_ifid", "CONS_02_idex_copies_ifid", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__CONS_03_exmem_copies_idex.configure(this, name(), "tb_core.dut.u_pipeline_sva.CONS_03_exmem_copies_idex", "CONS_03_exmem_copies_idex", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_01_invalid_ifid_no_idex_ctrl.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_01_invalid_ifid_no_idex_ctrl", "PIPE_01_invalid_ifid_no_idex_ctrl", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_02_invalid_idex_ctrl_zero.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_02_invalid_idex_ctrl_zero", "PIPE_02_invalid_idex_ctrl_zero", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_03a_invalid_exmem_no_dmem_write.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_03a_invalid_exmem_no_dmem_write", "PIPE_03a_invalid_exmem_no_dmem_write", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_03b_invalid_exmem_ctrl_zero.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_03b_invalid_exmem_ctrl_zero", "PIPE_03b_invalid_exmem_ctrl_zero", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_04a_invalid_memwb_no_rf_write.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_04a_invalid_memwb_no_rf_write", "PIPE_04a_invalid_memwb_no_rf_write", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_04b_invalid_memwb_ctrl_zero.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_04b_invalid_memwb_ctrl_zero", "PIPE_04b_invalid_memwb_ctrl_zero", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_05_bubble_makes_idex_invalid.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_05_bubble_makes_idex_invalid", "PIPE_05_bubble_makes_idex_invalid", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_06a_reset_clears_valid.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_06a_reset_clears_valid", "PIPE_06a_reset_clears_valid", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_06b_reset_clears_ctrl.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_06b_reset_clears_ctrl", "PIPE_06b_reset_clears_ctrl", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_06c_reset_state.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_06c_reset_state", "PIPE_06c_reset_state", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_07_invalid_idex_addrs_zero.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_07_invalid_idex_addrs_zero", "PIPE_07_invalid_idex_addrs_zero", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_08_invalid_idex_no_redirect_or_trap.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_08_invalid_idex_no_redirect_or_trap", "PIPE_08_invalid_idex_no_redirect_or_trap", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__PIPE_09_freeze_on_stall.configure(this, name(), "tb_core.dut.u_pipeline_sva.PIPE_09_freeze_on_stall", "PIPE_09_freeze_on_stall", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__SQ_01_redirect_squashes_younger.configure(this, name(), "tb_core.dut.u_pipeline_sva.SQ_01_redirect_squashes_younger", "SQ_01_redirect_squashes_younger", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__SQ_02_exception_squashes_faulting_instr.configure(this, name(), "tb_core.dut.u_pipeline_sva.SQ_02_exception_squashes_faulting_instr", "SQ_02_exception_squashes_faulting_instr", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__X0_01_rs1_x0.configure(this, name(), "tb_core.dut.u_pipeline_sva.X0_01_rs1_x0", "X0_01_rs1_x0", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__X0_02_rs2_x0.configure(this, name(), "tb_core.dut.u_pipeline_sva.X0_02_rs2_x0", "X0_02_rs2_x0", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__u_pipeline_sva__X0_03_write_x0_then_read.configure(this, name(), "tb_core.dut.u_pipeline_sva.X0_03_write_x0_then_read", "X0_03_write_x0_then_read", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__wb_stage_inst.configure(this, name(), "tb_core.dut.wb_stage_inst", "wb_stage_inst", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__unnamedblk1.configure(this, name(), "tb_core.unnamedblk1", "unnamedblk1", -9, VerilatedScope::SCOPE_OTHER);
}
