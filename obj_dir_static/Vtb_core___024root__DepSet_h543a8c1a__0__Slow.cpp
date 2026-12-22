// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_static(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static\n"); );
    // Body
    Vtb_core___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__clk = 0U;
    vlSelf->tb_core__DOT__rst_n = 0U;
    vlSelf->tb_core__DOT__cycle_count = 0U;
    vlSelf->tb_core__DOT__expected_stalls = 0U;
    vlSelf->tb_core__DOT__stall_count = 0U;
    vlSelf->tb_core__DOT__check_stall_count = 0U;
    vlSelf->tb_core__DOT__expected_mispredicts = 0U;
    vlSelf->tb_core__DOT__check_mispredicts = 0U;
    vlSelf->tb_core__DOT__perf_instrs = 0U;
    vlSelf->tb_core__DOT__perf_branches = 0U;
    vlSelf->tb_core__DOT__perf_br_taken = 0U;
    vlSelf->tb_core__DOT__perf_br_mispred = 0U;
    vlSelf->tb_core__DOT__perf_jumps = 0U;
    vlSelf->tb_core__DOT__perf_jmp_mispred = 0U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[(0xfffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)] = 0x13U;
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xaU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xbU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xcU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xdU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xeU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xfU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x10U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x11U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x12U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x13U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x14U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x15U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x16U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x17U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x18U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x19U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1aU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1bU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1cU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1dU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1eU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x20U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[(0x3fffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_final(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_settle(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core.sv", 14, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_core___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_core___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_core___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_core___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_core.clk or negedge tb_core.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_core.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_core.clk or negedge tb_core.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_core.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___ctor_var_reset(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_core__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__trace_fd = 0;
    vlSelf->tb_core__DOT__max_cycles = 0;
    vlSelf->tb_core__DOT__cycle_count = 0;
    vlSelf->tb_core__DOT__expected_stalls = 0;
    vlSelf->tb_core__DOT__stall_count = 0;
    vlSelf->tb_core__DOT__check_stall_count = 0;
    vlSelf->tb_core__DOT__expected_mispredicts = 0;
    vlSelf->tb_core__DOT__check_mispredicts = 0;
    vlSelf->tb_core__DOT__perf_instrs = 0;
    vlSelf->tb_core__DOT__perf_branches = 0;
    vlSelf->tb_core__DOT__perf_br_taken = 0;
    vlSelf->tb_core__DOT__perf_br_mispred = 0;
    vlSelf->tb_core__DOT__perf_jumps = 0;
    vlSelf->tb_core__DOT__perf_jmp_mispred = 0;
    vlSelf->tb_core__DOT__dut__DOT__stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__stall_id = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bubble_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exception_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__redirect_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mispredict_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_update_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q[__Vi0] = VL_RAND_RESET_I(24);
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 31; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->__Vdlyvval__tb_core__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvset__tb_core__DOT__clk__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
