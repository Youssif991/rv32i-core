// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024root.h"

void Vtb_core___024root___act_sequent__TOP__0(Vtb_core___024root* vlSelf);

void Vtb_core___024root___eval_act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_act\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_core___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__4(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__4\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x900U;
    while ((__Vilp <= 0x1429U)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__5(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__5\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x142aU;
    while ((__Vilp <= 0x1f53U)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__6(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__6\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x1f54U;
    while ((__Vilp <= 0x2a7dU)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__7(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__7\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x2a7eU;
    while ((__Vilp <= 0x35a7U)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}

void Vtb_core___024root___timing_resume(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_resume\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h3f7a0a5b__0.resume("@(posedge tb_core.clk)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_core___024root___timing_commit(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_commit\n"); );
    // Body
    if ((! (2ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h3f7a0a5b__0.commit("@(posedge tb_core.clk)");
    }
}

void Vtb_core___024root___eval_triggers__act(Vtb_core___024root* vlSelf);

bool Vtb_core___024root___eval_phase__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_core___024root___eval_triggers__act(vlSelf);
    Vtb_core___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_core___024root___timing_resume(vlSelf);
        Vtb_core___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vtb_core___024root___eval_nba(Vtb_core___024root* vlSelf);

bool Vtb_core___024root___eval_phase__nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_core___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__nba(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core___024root___eval(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval\n"); );
    // Init
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_total 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_total;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__icache_stall 
        = vlSelf->tb_core__DOT__dut__DOT__icache_stall;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__pipe_stall 
        = vlSelf->tb_core__DOT__dut__DOT__pipe_stall;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__wb_rd_we 
        = vlSelf->tb_core__DOT__dut__DOT__wb_rd_we;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_pred_taken 
        = vlSelf->tb_core__DOT__dut__DOT__if_pred_taken;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_pred_target 
        = vlSelf->tb_core__DOT__dut__DOT__if_pred_target;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_if 
        = vlSelf->tb_core__DOT__dut__DOT__stall_if;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_id 
        = vlSelf->tb_core__DOT__dut__DOT__stall_id;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__bubble_ex 
        = vlSelf->tb_core__DOT__dut__DOT__bubble_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__dcache_stall 
        = vlSelf->tb_core__DOT__dut__DOT__dcache_stall;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
        = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex 
        = vlSelf->tb_core__DOT__dut__DOT__redirect_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_target_ex 
        = vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__target_misaligned_ex 
        = vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex 
        = vlSelf->tb_core__DOT__dut__DOT__exception_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__misaligned_ex 
        = vlSelf->tb_core__DOT__dut__DOT__misaligned_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q 
        = vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__id_rs1_data 
        = vlSelf->tb_core__DOT__dut__DOT__id_rs1_data;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__id_rs2_data 
        = vlSelf->tb_core__DOT__dut__DOT__id_rs2_data;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel 
        = vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0;
    vlSelf->__Vsampled__TOP____VdfgTmp_hfd4fd1f5__0 
        = vlSelf->__VdfgTmp_hfd4fd1f5__0;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0;
    vlSelf->__Vsampled__TOP____VdfgTmp_hda96ee51__0 
        = vlSelf->__VdfgTmp_hda96ee51__0;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q 
        = vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_pc_q 
        = vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel 
        = vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel;
    vlSelf->__Vsampled__TOP____VdfgTmp_hd29b859c__0 
        = vlSelf->__VdfgTmp_hd29b859c__0;
    vlSelf->__Vsampled__TOP____VdfgTmp_ha561cc33__0 
        = vlSelf->__VdfgTmp_ha561cc33__0;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[0U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[1U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[2U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[3U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U];
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_valid_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex 
        = vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mispredict_ex 
        = vlSelf->tb_core__DOT__dut__DOT__mispredict_ex;
    vlSelf->__Vsampled__TOP____VdfgTmp_h747b137c__0 
        = vlSelf->__VdfgTmp_h747b137c__0;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_taken_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q;
    vlSelf->__Vsampled__TOP____VdfgTmp_hbbd75f32__0 
        = vlSelf->__VdfgTmp_hbbd75f32__0;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_target_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex 
        = vlSelf->tb_core__DOT__dut__DOT__jump_target_ex;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_pc_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_imm_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op 
        = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_alu_result_q 
        = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_addr_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_addr_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q 
        = vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
        = vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_fwd_data 
        = vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_wb_data_q 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
        = vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rd_addr_q 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_rd_addr_q 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__bp_update_en 
        = vlSelf->tb_core__DOT__dut__DOT__bp_update_en;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1 
        = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2 
        = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_store_data_q 
        = vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_pc4_q 
        = vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
        = vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_rdata 
        = vlSelf->tb_core__DOT__dut__DOT__mem_rdata;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__expected_load 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__expected_load;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_rd_addr_q 
        = vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
        = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_alu_result_q 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_pc4_q 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes 
        = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow;
    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
        = vlSelf->tb_core__DOT__dut__DOT__ex_alu_result;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core.sv", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_core___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_core.sv", 6, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_core___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_core___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_core___024root___eval_debug_assertions(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
