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
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_final__TOP(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_final(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_final\n"); );
    // Body
    Vtb_core___024root___eval_final__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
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
            VL_FATAL_MT("tb/tb_core.sv", 6, "", "Settle region did not converge.");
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

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__2(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__2\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x5e3U;
    while ((__Vilp <= 0x110cU)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__3(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__3\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x110dU;
    while ((__Vilp <= 0x1c36U)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__4(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__4\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x1c37U;
    while ((__Vilp <= 0x2760U)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__5(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__5\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x2761U;
    while ((__Vilp <= 0x328aU)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__6(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__6\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x328bU;
    while ((__Vilp <= 0x3db4U)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf);
VL_ATTR_COLD void Vtb_core___024root___eval_stl(Vtb_core___024root* vlSelf);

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
    vlSelf->tb_core__DOT__icache_stall_cycles = 0;
    vlSelf->tb_core__DOT__dcache_stall_cycles = 0;
    vlSelf->tb_core__DOT__itlb_accesses = 0;
    vlSelf->tb_core__DOT__dtlb_accesses = 0;
    vlSelf->tb_core__DOT____Vtogcov__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT____Vtogcov__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT____Vtogcov__check_stall_count = 0;
    vlSelf->tb_core__DOT____Vtogcov__check_mispredicts = 0;
    vlSelf->tb_core__DOT____Vtogcov__retire_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_h = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_m = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_miss = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc = 0;
    vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_miss = 0;
    vlSelf->tb_core__DOT__dut__DOT__icache_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__dcache_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__pipe_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__stall_id = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bubble_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__misaligned_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__exception_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__redirect_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_pred_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_pred_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mispredict_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_update_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_rs1_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_rs2_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = VL_RAND_RESET_I(1);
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
    vlSelf->tb_core__DOT__dut__DOT__mem_rdata = VL_RAND_RESET_I(32);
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
    VL_RAND_RESET_W(220, vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack);
    VL_RAND_RESET_W(124, vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack);
    VL_RAND_RESET_W(199, vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack);
    VL_RAND_RESET_W(98, vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__icache_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__dcache_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__pipe_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__stall_id = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bubble_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_taken_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__misaligned_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exception_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__target_misaligned_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__redirect_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__redirect_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pred_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pred_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__mispredict_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bp_update_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__mem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q[__Vi0] = VL_RAND_RESET_I(24);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__upd_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__fetch_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__fetch_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__itlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__if_paddr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 31; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_raw = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__mem_op = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_done_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_active = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dtlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dtlb_paddr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_raw = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_we_mux = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__idex_mem_read = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__exmem_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__memwb_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(98, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1);
    VL_RAND_RESET_W(199, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1);
    VL_RAND_RESET_W(124, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1);
    VL_RAND_RESET_W(220, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(98, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack);
    VL_RAND_RESET_W(199, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack);
    VL_RAND_RESET_W(124, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack);
    VL_RAND_RESET_W(220, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__bubble_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__redirect_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_adv_q1 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(98, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1);
    VL_RAND_RESET_W(199, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1);
    VL_RAND_RESET_W(124, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1);
    VL_RAND_RESET_W(220, vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_load_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_load_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__seen_edge_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__store_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_a_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_b_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__exmem_match_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__exmem_match_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__memwb_match_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__memwb_match_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__rd_nz = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__match1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__match2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__uses1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__uses2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__real_hz = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__bubble_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__resumed = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____VdfgTmp_h97952337__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__uses_rs1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__uses_rs2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__exmem_hit_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__exmem_hit_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__memwb_hit_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__memwb_hit_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__dep_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__dep_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__x0_producer = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h40aa7d7f__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_ha1d21ac3__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h99750518__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_hfb1a9d73__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__is_shift_imm = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_v = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__ex_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 = VL_RAND_RESET_Q(33);
    for (int __Vi0 = 0; __Vi0 < 40; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 10; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 7; ++__Vi1) {
            vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[__Vi0][__Vi1] = 0;
        }
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 5; ++__Vi1) {
            vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[__Vi0][__Vi1] = 0;
        }
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[__Vi0][__Vi1] = 0;
        }
    }
    for (int __Vi0 = 0; __Vi0 < 12; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[__Vi0][__Vi1] = 0;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__issue = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__has_rd = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__reads_rs1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__reads_rs2 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__is_shift_imm = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__imm_v = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__ex_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__alu_used = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__eq_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__a_zero = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__b_zero = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 = VL_RAND_RESET_Q(33);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk1__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk2__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk3__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__g = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__unnamedblk5__DOT__c = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__g = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__unnamedblk7__DOT__c = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__g = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__unnamedblk9__DOT__c = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__o = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__unnamedblk11__DOT__s = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__unnamedblk13__DOT__ce = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__unnamedblk15__DOT__ie = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk16__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk17__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk18__DOT__k = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__g = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__unnamedblk20__DOT__c = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__g = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__unnamedblk22__DOT__c = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__g = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__unnamedblk24__DOT__c = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__o = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__ae = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__unnamedblk27__DOT__s = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h1acdac73__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_hc017a986__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h01173093__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h526d1877__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h488b1d98__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h123a83db__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__branch_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_beq = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bne = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_blt = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bge = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bltu = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bgeu = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__eq_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__slt_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__sgt_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__ult_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__ugt_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__differ = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_pos = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_neg = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_small_pos = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_small_neg = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__target_aligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__br_redirect_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_ctrl_zero = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_hold_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__collide_rel_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__pipe_stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__load_use_hazard = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1 = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1 = VL_RAND_RESET_I(6);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__is_jalr = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exmem_ctrl_zero = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_stall_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_any_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hold_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exc_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__seq_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__ctl_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_dir_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_dir_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_tgt = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__eq_ab = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__lt_s = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__lt_u = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__no_trap_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1 = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 = VL_RAND_RESET_I(6);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__en_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__taken_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hit_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_changed = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__expected_load = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q = VL_RAND_RESET_I(8);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q = VL_RAND_RESET_I(8);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_total = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ex_mis_adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wb_ld = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ld_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__st_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__store_commit_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__expected_load = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__adv_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_valid_q1 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__retire_ev = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q = VL_RAND_RESET_I(8);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q = VL_RAND_RESET_I(8);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__mem_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_since_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_total = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__word_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_mem = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_load = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_store = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_mem = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_aligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_aligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__wb_is_store = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev = VL_RAND_RESET_Q(43);
    for (int __Vi0 = 0; __Vi0 < 43; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[__Vi0] = 0;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__out_of_reset = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_raw_mem = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_byte = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_half = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_word = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_half_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_word_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_raw_store = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_load = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_store = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_mem = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_half_aligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_word_aligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_store = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_byte = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_half = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__hit_ev = VL_RAND_RESET_Q(43);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_ha621059d__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_ha62164bd__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hf35ffae5__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hc5c0ecc3__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hf2d3aa0e__0 = 0;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hc4549c3a__0 = 0;
    vlSelf->__VdfgTmp_hbbd75f32__0 = 0;
    vlSelf->__VdfgTmp_h747b137c__0 = 0;
    vlSelf->__VdfgTmp_had23ebe7__0 = 0;
    vlSelf->__VdfgTmp_hd29b859c__0 = 0;
    vlSelf->__VdfgTmp_hfd4fd1f5__0 = 0;
    vlSelf->__VdfgTmp_ha561cc33__0 = 0;
    vlSelf->__VdfgTmp_hda96ee51__0 = 0;
    vlSelf->__VdfgTmp_h29cc450b__0 = 0;
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__i = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op = VL_RAND_RESET_I(7);
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3 = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7 = VL_RAND_RESET_I(7);
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_cat__6__e = 0;
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm12_class__7__Vfuncout = 0;
    vlSelf->__Vdlyvval__tb_core__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvset__tb_core__DOT__clk__v0 = 0;
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = VL_RAND_RESET_I(32);
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1 = 0;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
