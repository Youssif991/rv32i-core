// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__8(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__8\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0x35a8U;
    while ((__Vilp <= 0x3fffU)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__seen_edge_q))) {
        ++(vlSymsp->__Vcoverage[3616]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__seen_edge_q 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q;
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__9(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__9\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_core__DOT__clk__v0) {
        vlSelf->tb_core__DOT__clk = vlSelf->__Vdlyvval__tb_core__DOT__clk__v0;
        vlSelf->__Vdlyvset__tb_core__DOT__clk__v0 = 0U;
    }
    if (((IData)(vlSelf->tb_core__DOT__clk) ^ (IData)(vlSelf->tb_core__DOT____Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->tb_core__DOT____Vtogcov__clk = vlSelf->tb_core__DOT__clk;
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__10(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__10\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5464]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xfeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5465]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xfdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5466]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xfbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5467]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xf7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5468]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5469]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5470]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5471]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0x7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5905]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xfeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5906]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xfdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5907]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xfbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5908]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xf7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5909]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5910]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5911]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5912]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0x7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5913]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xfeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5914]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xfdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5915]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xfbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5916]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xf7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5917]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5918]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5919]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5920]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0x7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall) 
            | ((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (1U & ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                    & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
                  & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__if_pred_taken)))));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (1U & (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
                  & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (1U & (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
                  & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)));
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                >> 0x13U)) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                 & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0x14U)))) & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                 & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU)))) & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__misaligned_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_update_en));
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex));
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1));
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1));
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset 
        = vlSelf->tb_core__DOT__rst_n;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex));
    if (vlSelf->tb_core__DOT__rst_n) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset = 1U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset = 1U;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
            = vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[0U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[1U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[2U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[3U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U];
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U];
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            if (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                 | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))) {
                vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
            } else {
                vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    = vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    = vlSelf->tb_core__DOT__dut__DOT__id_rs2_data;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    = vlSelf->tb_core__DOT__dut__DOT__id_rs1_data;
            }
            vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q 
                = ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                             | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) 
                   && ((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)));
            vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                = vlSelf->tb_core__DOT__dut__DOT__mem_rdata;
            vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q;
        }
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
            = vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex;
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
            = vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__exception_ex;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__idex_valid_q;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__idex_pc_q;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__idex_pc_q;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1 
            = (0x3ffcU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1 
            = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                        >> 2U));
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       >> 2U))];
    } else {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset = 0U;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1 = 0U;
    }
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5960]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5078]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5463]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_any_q1))) {
        ++(vlSymsp->__Vcoverage[5359]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_any_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5360]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5361]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5362]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5363]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5364]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5365]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5366]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5367]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5368]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5369]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5370]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5371]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5372]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5373]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5374]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5375]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5376]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5377]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5378]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5379]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5380]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5381]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5382]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5383]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5384]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5385]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5386]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5387]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5388]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5389]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5390]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5391]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_stall_q1))) {
        ++(vlSymsp->__Vcoverage[5358]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hold_q1))) {
        ++(vlSymsp->__Vcoverage[5392]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hold_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__seq_q1))) {
        ++(vlSymsp->__Vcoverage[5430]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__seq_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5393]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5394]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5395]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5396]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5397]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5398]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5399]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5400]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5401]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5402]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5403]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5404]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5405]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5406]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5407]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5408]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5409]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5410]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5411]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5412]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5413]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5414]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5415]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5416]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5417]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5418]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5419]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5420]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5421]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5422]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5423]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5424]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_load_q1))) {
        ++(vlSymsp->__Vcoverage[3614]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_load_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3515]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3516]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3517]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3518]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3519]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3520]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3521]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3522]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3523]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3524]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3525]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3526]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3527]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3528]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3529]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3530]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3531]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3532]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3533]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3534]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3535]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3536]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3537]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3538]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3539]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3540]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3541]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3542]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3543]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3544]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3545]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3546]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2874]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2875]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2876]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2877]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2878]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2879]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2880]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2881]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2882]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2883]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2884]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2885]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2886]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2887]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2888]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2889]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2890]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2891]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2892]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2893]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2894]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2895]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2896]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2897]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2898]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2899]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2900]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2901]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2902]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2903]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2904]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2905]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2906]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2907]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2908]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2909]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2910]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2911]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2912]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2913]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2914]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2915]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2916]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2917]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2918]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2919]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2920]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2921]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2922]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2923]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2924]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2925]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2926]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2927]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2928]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2929]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2930]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2931]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2932]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2933]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2934]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2935]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2936]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2937]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2938]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2939]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2940]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2941]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2942]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2943]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2944]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2945]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2946]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2947]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2948]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2949]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2950]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2951]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2952]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2953]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2954]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2955]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2956]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2957]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2958]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2959]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2960]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2961]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2962]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2963]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2964]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2965]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2966]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2967]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2968]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2969]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[2970]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[2971]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3171]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3172]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3173]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3174]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3175]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3176]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3177]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3178]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3179]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3180]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3181]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3182]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3183]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3184]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3185]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3186]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3187]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3188]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3189]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3190]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3191]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3192]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3193]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3194]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3195]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3196]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3197]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3198]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3199]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3200]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3201]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3202]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3203]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3204]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3205]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3206]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3207]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3208]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3209]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3210]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3211]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3212]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3213]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3214]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3215]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3216]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3217]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3218]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3219]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3220]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3221]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3222]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3223]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3224]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3225]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3226]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3227]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3228]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3229]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3230]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3231]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3232]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3233]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3234]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3235]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3236]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3237]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3238]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3239]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3240]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3241]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3242]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3243]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3244]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3245]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3246]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3247]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3248]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3249]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3250]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3251]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3252]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3253]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3254]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3255]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3256]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3257]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3258]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3259]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3260]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3261]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3262]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3263]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3264]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3265]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3266]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3267]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3268]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3269]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3270]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3271]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3272]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3273]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3274]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3275]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3276]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3277]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3278]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3279]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3280]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3281]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3282]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3283]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3284]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3285]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3286]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3287]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3288]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3289]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3290]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xf7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3291]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3292]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3293]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3294]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0x7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2972]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2973]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2974]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2975]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2976]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2977]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2978]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2979]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2980]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2981]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2982]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2983]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2984]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2985]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2986]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2987]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2988]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2989]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2990]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2991]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2992]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2993]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2994]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2995]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2996]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2997]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2998]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2999]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3000]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3001]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3002]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3003]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3004]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3005]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3006]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3007]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3008]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3009]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3010]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3011]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3012]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3013]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3014]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3015]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3016]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3017]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3018]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3019]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3020]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3021]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3022]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3023]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3024]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3025]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3026]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3027]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3028]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3029]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3030]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3031]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3032]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3033]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3034]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3035]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3036]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3037]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3038]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3039]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3040]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3041]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3042]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3043]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3044]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3045]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3046]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3047]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3048]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3049]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3050]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3051]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3052]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3053]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3054]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3055]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3056]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3057]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3058]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3059]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3060]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3061]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3062]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3063]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3064]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3065]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3066]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3067]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3068]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3069]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3070]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3071]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3072]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3073]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3074]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3075]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3076]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3077]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3078]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3079]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3080]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3081]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3082]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3083]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3084]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3085]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3086]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3087]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3088]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3089]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3090]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3091]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3092]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3093]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3094]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3095]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3096]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3097]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3098]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3099]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3100]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3101]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3102]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3103]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3104]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3105]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3106]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3107]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3108]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3109]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3110]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3111]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3112]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3113]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3114]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3115]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3116]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3117]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3118]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3119]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3120]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3121]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3122]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3123]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3124]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3125]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3126]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3127]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3128]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3129]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3130]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3131]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3132]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3133]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3134]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3135]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3136]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3137]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3138]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3139]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3140]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3141]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3142]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3143]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3144]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3145]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3146]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3147]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3148]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3149]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3150]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3151]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3152]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3153]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3154]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3155]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3156]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3157]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3158]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3159]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3160]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3161]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3162]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3163]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3164]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x7eU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3165]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x7dU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3166]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x7bU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3167]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x77U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3168]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x6fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3169]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x5fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3170]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x3fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3295]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3296]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3297]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3298]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3299]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3300]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3301]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3302]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3303]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3304]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3305]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3306]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3307]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3308]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3309]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3310]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3311]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3312]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3313]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3314]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3315]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3316]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3317]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3318]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3319]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3320]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3321]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3322]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3323]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3324]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3325]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3326]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3327]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3328]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3329]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3330]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3331]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3332]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3333]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3334]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3335]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3336]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3337]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3338]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3339]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3340]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3341]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3342]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3343]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3344]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3345]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3346]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3347]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3348]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3349]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3350]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3351]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3352]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3353]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3354]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3355]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3356]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3357]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3358]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3359]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3360]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3361]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3362]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3363]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3364]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3365]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3366]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3367]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3368]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3369]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3370]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3371]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3372]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3373]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3374]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3375]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3376]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3377]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3378]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3379]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3380]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3381]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3382]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3383]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3384]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3385]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3386]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3387]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3388]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3389]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3390]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3391]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3392]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3393]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3394]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3395]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3396]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3397]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3398]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3399]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3400]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3401]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3402]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3403]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3404]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3405]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3406]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3407]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3408]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3409]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3410]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3411]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3412]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3413]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3414]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3415]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3416]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3417]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3418]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3419]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3420]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3421]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3422]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3423]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3424]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3425]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3426]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3427]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3428]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3429]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3430]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3431]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3432]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3433]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3434]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3435]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3436]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3437]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3438]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3439]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3440]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3441]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3442]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3443]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3444]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3445]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3446]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3447]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3448]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3449]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3450]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3451]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3452]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3453]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3454]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3455]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3456]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3457]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3458]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3459]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3460]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3461]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3462]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3463]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3464]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3465]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3466]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3467]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3468]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3469]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3470]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3471]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3472]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3473]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3474]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3475]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3476]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3477]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3478]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3479]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3480]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3481]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3482]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3483]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3484]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3485]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3486]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3487]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3488]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3489]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3490]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3491]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3492]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3493]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3494]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3495]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3496]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3497]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3498]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3499]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3500]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3501]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3502]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3503]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3504]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3505]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3506]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3507]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3508]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3509]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3510]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xf7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3511]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3512]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3513]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3514]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0x7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[669]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[670]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[671]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[672]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[673]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[674]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[675]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[676]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[677]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[678]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[679]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[680]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[681]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[682]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[683]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[684]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[685]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[686]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[687]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[688]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[689]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[690]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[691]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[692]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[693]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[694]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[695]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[696]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[697]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[698]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[699]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[700]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[668]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q 
            = vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_load_q1))) {
        ++(vlSymsp->__Vcoverage[3615]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_load_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3547]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3548]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3549]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3550]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3551]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3552]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3553]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3554]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3555]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3556]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3557]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3558]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3559]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3560]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3561]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3562]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3563]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3564]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3565]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3566]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3567]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3568]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3569]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3570]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3571]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3572]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3573]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3574]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3575]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3576]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3577]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3578]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__bubble_q1))) {
        ++(vlSymsp->__Vcoverage[2869]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__bubble_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__stall_q1))) {
        ++(vlSymsp->__Vcoverage[2871]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_valid_q1))) {
        ++(vlSymsp->__Vcoverage[2868]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__redirect_adv_q1))) {
        ++(vlSymsp->__Vcoverage[2872]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__redirect_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5428]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5181]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5182]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5183]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5184]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5185]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5186]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5187]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5188]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5189]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5190]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5191]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5192]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5193]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5194]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5195]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5196]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5197]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5198]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5199]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5200]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5201]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5202]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5203]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5204]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5205]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5206]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5207]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5208]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5209]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5210]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5211]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5212]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__collide_rel_q1))) {
        ++(vlSymsp->__Vcoverage[5083]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__collide_rel_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1;
    }
    vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3649]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3650]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3651]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3652]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3653]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3654]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3655]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3656]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3657]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3658]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3659]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3660]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3661]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3662]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3663]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3664]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3665]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3666]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3667]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3668]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3669]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3670]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3671]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3672]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3673]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3674]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3675]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3676]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3677]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3678]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3679]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3680]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__store_q1))) {
        ++(vlSymsp->__Vcoverage[3646]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__store_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[604]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[605]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[606]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[607]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[608]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[609]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[610]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[611]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[612]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[613]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[614]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[615]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[616]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[617]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[618]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[619]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[620]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[621]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[622]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[623]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[624]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[625]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[626]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[627]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[628]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[629]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[630]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[631]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[632]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[633]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[634]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[635]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_b_q1))) {
        ++(vlSymsp->__Vcoverage[3648]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_b_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3681]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3682]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3683]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3684]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3685]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3686]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3687]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3688]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3689]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3690]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3691]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3692]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3693]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3694]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3695]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3696]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3697]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3698]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3699]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3700]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3701]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3702]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3703]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3704]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3705]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3706]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3707]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3708]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3709]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3710]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3711]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3712]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[572]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[573]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[574]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[575]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[576]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[577]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[578]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[579]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[580]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[581]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[582]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[583]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[584]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[585]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[586]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[587]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[588]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[589]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[590]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[591]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[592]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[593]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[594]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[595]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[596]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[597]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[598]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[599]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[600]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[601]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[602]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[603]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_a_q1))) {
        ++(vlSymsp->__Vcoverage[3647]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_a_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__adv_q1))) {
        ++(vlSymsp->__Vcoverage[3613]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_q1))) {
        ++(vlSymsp->__Vcoverage[3612]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_valid_q1))) {
        ++(vlSymsp->__Vcoverage[3611]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3579]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3580]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3581]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3582]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3583]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3584]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3585]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3586]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3587]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3588]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3589]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3590]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3591]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3592]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3593]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3594]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3595]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3596]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3597]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3598]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3599]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3600]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3601]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3602]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3603]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3604]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3605]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3606]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3607]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3608]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3609]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3610]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_adv_q1))) {
        ++(vlSymsp->__Vcoverage[2873]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ex_mis_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5689]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ex_mis_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exc_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5429]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exc_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5077]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_hold_q1))) {
        ++(vlSymsp->__Vcoverage[5082]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_hold_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_valid_q1))) {
        ++(vlSymsp->__Vcoverage[5213]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5085]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5086]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5087]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5088]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5089]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5090]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5091]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5092]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5093]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5094]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5095]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5096]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5097]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5098]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5099]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5100]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5101]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5102]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5103]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5104]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5105]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5106]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5107]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5108]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5109]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5110]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5111]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5112]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5113]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5114]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5115]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5116]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5117]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5118]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5119]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5120]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5121]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5122]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5123]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5124]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5125]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5126]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5127]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5128]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5129]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5130]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5131]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5132]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5133]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5134]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5135]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5136]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5137]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5138]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5139]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5140]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5141]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5142]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5143]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5144]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5145]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5146]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5147]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5148]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5149]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5150]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5151]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5152]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5153]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5154]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5155]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5156]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5157]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5158]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5159]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5160]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5161]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5162]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5163]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5164]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5165]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5166]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5167]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5168]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5169]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5170]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5171]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5172]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5173]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5174]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5175]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5176]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5177]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5178]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5179]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5180]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1059]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1060]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1061]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1062]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1063]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1064]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1065]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1066]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1067]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1068]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1069]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1070]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1071]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1072]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1073]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1074]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1075]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1076]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1077]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1078]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1079]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1080]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1081]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1082]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1083]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1084]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1085]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1086]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1087]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1088]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1089]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1090]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1027]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1028]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1029]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1030]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1031]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1032]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1033]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1034]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1035]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1036]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1037]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1038]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1039]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1040]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1041]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1042]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1043]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1044]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1045]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1046]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1047]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1048]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1049]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1050]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1051]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1052]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1053]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1054]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1055]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1056]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1057]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1058]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[2870]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__adv_q1))) {
        ++(vlSymsp->__Vcoverage[5840]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5842]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5843]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5844]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5845]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5846]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5847]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5848]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5849]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5850]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5851]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5852]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5853]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5854]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5855]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5856]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5857]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5858]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5859]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5860]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5861]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5862]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5863]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5864]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5865]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5866]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5867]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5868]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5869]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5870]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5871]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5872]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5873]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_valid_q1))) {
        ++(vlSymsp->__Vcoverage[5841]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1;
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5874]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5875]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5876]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5877]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5878]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5879]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5880]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5881]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5882]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5883]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5884]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5885]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5886]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5887]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5888]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5889]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5890]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5891]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5892]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5893]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5894]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5895]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1091]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1092]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1093]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1094]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1095]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1096]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1097]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1098]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1099]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1100]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1101]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1102]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1103]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1104]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1105]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1106]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1107]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1108]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1109]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1110]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1111]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1112]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1113]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1114]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1115]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1116]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1117]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1118]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1119]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1120]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1121]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffffeU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((2U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffffdU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U))));
    }
    if ((4U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffffbU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U))));
    }
    if ((8U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffff7U & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U))));
    }
    if ((0x10U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffffefU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x20U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffffdfU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x40U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffffbfU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x80U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffff7fU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x100U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffeffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x200U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffdffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x400U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffbffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x800U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x1000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffefffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x2000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffdfffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x4000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffbfffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x8000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffff7fffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x10000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffeffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x20000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffdffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x40000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffbffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x80000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x100000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffefffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x200000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffdfffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x400000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffbfffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x800000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xff7fffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x1000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfeffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x2000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfdffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x4000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfbffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x8000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x10000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                         - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xefffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if ((0x20000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                         - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xdfffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if ((0x40000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                         - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xbfffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if ((((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
           - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0x7fffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x80000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            if (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                 | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))) {
                vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
            } else {
                vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    = vlSelf->tb_core__DOT__dut__DOT__id_imm;
                vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0x14U));
                vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU));
            }
            vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                = vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
            if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
            } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_pred_target;
                vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_pred_taken;
            }
            vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q;
            vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                = ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q);
            vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q 
                = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex)));
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = 0U;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q))) {
        ++(vlSymsp->__Vcoverage[1004]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q;
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                              >> 0xeU))) 
                                << 1U) | (1U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                    >> 0xeU)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: wb_stage.sv:13: Assertion failed in %Ntb_core.dut.wb_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/wb_stage.sv", 13, "");
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                    & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex)))
                    ? vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q
                    : 0U);
            vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                = vlSelf->tb_core__DOT__dut__DOT__ex_alu_result;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = 0U;
    }
    if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[2211]);
        vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q;
    } else {
        vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
            = ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                             >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q
                : vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q);
    }
    if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      >> 0xeU)))) {
        if ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                          >> 0xeU)))) {
            ++(vlSymsp->__Vcoverage[2212]);
        }
        if ((2U != (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                          >> 0xeU)))) {
            ++(vlSymsp->__Vcoverage[2213]);
        }
    }
    if (((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_byte))) {
        ++(vlSymsp->__Vcoverage[5978]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_byte 
            = (0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                            >> 0x11U)));
    }
    if (((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_half))) {
        ++(vlSymsp->__Vcoverage[5979]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_half 
            = (1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                            >> 0x11U)));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1005]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1006]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1007]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1008]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1009]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1010]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1011]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1012]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1013]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1014]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1015]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1016]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1017]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1018]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1019]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1020]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1021]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1022]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1023]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1024]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1025]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1026]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_hfb1a9d73__0 
        = ((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
            >> 0x15U) & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__wb_is_store 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x13U));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__store_commit_q1))) {
        ++(vlSymsp->__Vcoverage[5761]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__store_commit_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1;
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5939]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ffeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5940]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5941]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5942]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5943]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5944]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5945]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5946]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x100U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5947]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x100U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x200U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5948]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x200U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x400U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5949]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x400U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x800U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5950]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x800U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x1000U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                    ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5951]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x1000U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x2000U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                    ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5952]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x2000U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hit_q1))) {
        ++(vlSymsp->__Vcoverage[5627]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hit_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__en_q1))) {
        ++(vlSymsp->__Vcoverage[5625]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__en_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5354]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__taken_q1))) {
        ++(vlSymsp->__Vcoverage[5626]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__taken_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1;
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5619]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x3eU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5620]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x3dU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5621]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x3bU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5622]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x37U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5623]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x2fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5624]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x1fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)))) {
        ++(vlSymsp->__Vcoverage[5617]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1 
            = ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)))) {
        ++(vlSymsp->__Vcoverage[5618]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1 
            = ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1)));
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3fU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3fU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3eU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3eU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3dU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3dU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3cU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3cU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3bU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3bU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3aU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3aU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x39U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x39U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x38U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x38U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x37U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x37U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x36U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x36U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x35U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x35U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x34U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x34U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x33U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x33U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x31U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x31U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x30U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x30U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2fU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2fU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2eU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2eU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2dU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2dU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2cU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2cU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2bU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2bU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2aU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2aU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x29U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x29U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x28U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x28U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x27U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x27U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x26U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x26U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x25U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x25U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x24U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x24U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x23U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x23U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x22U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x22U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x21U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x21U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x20U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x20U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1fU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1fU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xbU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xbU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xaU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xaU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [9U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [9U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [8U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [8U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [7U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [7U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [2U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [2U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [1U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [1U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xcU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xcU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [6U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [6U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xdU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xdU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x32U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x32U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x18U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x18U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [3U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [3U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [4U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [4U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [5U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [5U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xeU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xeU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xfU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xfU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x10U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x10U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x11U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x11U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x12U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x12U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x13U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x13U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x14U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x14U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x15U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x15U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x16U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x16U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x17U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x17U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x19U] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x19U])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1aU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1aU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1bU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1bU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1cU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1cU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1dU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1dU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1eU] == vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1eU])) {
        ++(vlSymsp->__Vcoverage[5635]);
    }
    vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 0U;
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [1U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [1U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [2U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [2U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [3U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [3U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [4U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [4U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [5U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [5U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [6U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [6U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [7U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [7U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [8U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [8U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [9U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [9U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xaU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xaU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xbU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xbU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xcU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xcU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xdU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xdU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xeU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xeU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0xfU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0xfU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x10U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x10U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x11U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x11U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x12U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x12U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x13U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x13U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x14U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x14U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x15U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x15U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x16U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x16U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x17U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x17U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x18U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x18U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x19U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x19U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1aU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1aU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1bU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1bU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1cU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1cU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1dU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1dU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1eU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1eU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x1fU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x1fU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x20U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x20U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x21U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x21U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x22U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x22U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x23U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x23U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x24U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x24U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x25U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x25U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x26U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x26U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x27U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x27U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x28U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x28U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x29U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x29U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2aU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2aU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2bU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2bU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2cU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2cU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2dU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2dU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2eU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2eU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x2fU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x2fU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x30U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x30U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x31U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x31U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x32U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x32U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x33U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x33U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x34U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x34U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x35U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x35U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x36U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x36U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x37U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x37U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x38U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x38U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x39U] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x39U])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3aU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3aU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3bU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3bU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3cU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3cU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3dU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3dU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3eU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3eU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
         [0x3fU] != vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
         [0x3fU])) {
        ++(vlSymsp->__Vcoverage[5634]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed = 1U;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0U]))) {
        ++(vlSymsp->__Vcoverage[5226]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0U]))) {
        ++(vlSymsp->__Vcoverage[5227]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [1U]))) {
        ++(vlSymsp->__Vcoverage[5228]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[1U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [1U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [1U]))) {
        ++(vlSymsp->__Vcoverage[5229]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[1U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [1U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [2U]))) {
        ++(vlSymsp->__Vcoverage[5230]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[2U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [2U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [2U]))) {
        ++(vlSymsp->__Vcoverage[5231]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[2U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [2U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [3U]))) {
        ++(vlSymsp->__Vcoverage[5232]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[3U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [3U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [3U]))) {
        ++(vlSymsp->__Vcoverage[5233]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[3U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [3U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [4U]))) {
        ++(vlSymsp->__Vcoverage[5234]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[4U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [4U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [4U]))) {
        ++(vlSymsp->__Vcoverage[5235]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[4U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [4U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [5U]))) {
        ++(vlSymsp->__Vcoverage[5236]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[5U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [5U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [5U]))) {
        ++(vlSymsp->__Vcoverage[5237]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[5U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [5U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [6U]))) {
        ++(vlSymsp->__Vcoverage[5238]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[6U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [6U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [6U]))) {
        ++(vlSymsp->__Vcoverage[5239]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[6U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [6U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [7U]))) {
        ++(vlSymsp->__Vcoverage[5240]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[7U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [7U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [7U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [7U]))) {
        ++(vlSymsp->__Vcoverage[5241]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[7U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [7U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [7U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [8U]))) {
        ++(vlSymsp->__Vcoverage[5242]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[8U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [8U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [8U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [8U]))) {
        ++(vlSymsp->__Vcoverage[5243]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[8U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [8U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [8U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [9U]))) {
        ++(vlSymsp->__Vcoverage[5244]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[9U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [9U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [9U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [9U]))) {
        ++(vlSymsp->__Vcoverage[5245]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[9U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [9U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                         [9U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[5246]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xaU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xaU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xaU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[5247]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xaU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xaU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xaU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[5248]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xbU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xbU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xbU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[5249]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xbU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xbU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xbU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[5250]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xcU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xcU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xcU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[5251]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xcU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xcU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xcU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[5252]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xdU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xdU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xdU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[5253]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xdU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xdU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xdU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[5254]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xeU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xeU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xeU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[5255]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xeU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xeU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xeU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[5256]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xfU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xfU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xfU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[5257]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0xfU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0xfU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                           [0xfU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[5258]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x10U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x10U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x10U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[5259]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x10U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x10U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x10U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[5260]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x11U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x11U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x11U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[5261]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x11U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x11U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x11U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[5262]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x12U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x12U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x12U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[5263]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x12U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x12U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x12U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[5264]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x13U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x13U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x13U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[5265]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x13U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x13U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x13U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[5266]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x14U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x14U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x14U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[5267]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x14U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x14U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x14U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[5268]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x15U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x15U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x15U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[5269]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x15U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x15U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x15U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[5270]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x16U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x16U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x16U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[5271]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x16U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x16U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x16U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[5272]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x17U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x17U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x17U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[5273]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x17U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x17U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x17U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[5274]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x18U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x18U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x18U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[5275]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x18U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x18U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x18U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[5276]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x19U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x19U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x19U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[5277]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x19U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x19U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x19U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[5278]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[5279]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[5280]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[5281]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[5282]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[5283]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[5284]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[5285]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[5286]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[5287]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[5288]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[5289]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x1fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x1fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x1fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[5290]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x20U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x20U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x20U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[5291]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x20U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x20U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x20U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[5292]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x21U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x21U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x21U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[5293]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x21U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x21U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x21U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[5294]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x22U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x22U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x22U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[5295]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x22U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x22U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x22U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[5296]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x23U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x23U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x23U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[5297]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x23U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x23U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x23U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[5298]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x24U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x24U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x24U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[5299]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x24U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x24U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x24U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[5300]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x25U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x25U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x25U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[5301]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x25U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x25U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x25U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[5302]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x26U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x26U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x26U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[5303]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x26U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x26U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x26U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[5304]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x27U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x27U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x27U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[5305]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x27U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x27U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x27U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[5306]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x28U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x28U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x28U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[5307]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x28U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x28U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x28U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[5308]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x29U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x29U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x29U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[5309]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x29U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x29U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x29U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[5310]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[5311]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[5312]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[5313]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[5314]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[5315]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[5316]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[5317]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[5318]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[5319]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[5320]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[5321]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x2fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x2fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x2fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[5322]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x30U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x30U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x30U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[5323]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x30U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x30U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x30U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[5324]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x31U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x31U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x31U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[5325]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x31U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x31U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x31U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[5326]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x32U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x32U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x32U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[5327]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x32U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x32U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x32U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[5328]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x33U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x33U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x33U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[5329]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x33U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x33U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x33U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[5330]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x34U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x34U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x34U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[5331]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x34U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x34U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x34U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[5332]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x35U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x35U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x35U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[5333]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x35U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x35U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x35U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[5334]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x36U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x36U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x36U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[5335]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x36U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x36U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x36U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[5336]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x37U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x37U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x37U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[5337]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x37U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x37U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x37U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[5338]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x38U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x38U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x38U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[5339]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x38U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x38U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x38U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[5340]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x39U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x39U]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x39U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[5341]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x39U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x39U]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x39U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[5342]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[5343]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[5344]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[5345]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[5346]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[5347]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[5348]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[5349]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[5350]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[5351]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[5352]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[5353]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht[0x3fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht
                [0x3fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [0x3fU]));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[3642]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q2))) {
        ++(vlSymsp->__Vcoverage[3773]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q2 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q2))) {
        ++(vlSymsp->__Vcoverage[3775]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q2 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q1))) {
        ++(vlSymsp->__Vcoverage[3769]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1;
    }
    if ((VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_pos))) {
        ++(vlSymsp->__Vcoverage[4826]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_pos 
            = VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q);
    }
    if ((VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_neg))) {
        ++(vlSymsp->__Vcoverage[4827]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_neg 
            = VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q);
    }
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos 
        = (VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
           & VL_GTES_III(32, 0x40U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg 
        = (VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
           & VL_LTES_III(32, 0xffffffc0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[636]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[637]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[638]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[639]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[640]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[641]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[642]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[643]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[644]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[645]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[646]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[647]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[648]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[649]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[650]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[651]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[652]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[653]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[654]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[655]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[656]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[657]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[658]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[659]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[660]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[661]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[662]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[663]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[664]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[665]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[666]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[667]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[4810]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__br_redirect_q1))) {
        ++(vlSymsp->__Vcoverage[4831]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__br_redirect_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1;
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[706]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[707]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[708]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[709]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[710]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[3938]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset;
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[701]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[702]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[703]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[704]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[705]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[4154]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__bubble_q1))) {
        ++(vlSymsp->__Vcoverage[3771]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__bubble_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[3768]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5685]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[931]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[932]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[933]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[934]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[935]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[936]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[937]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[938]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[939]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[940]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[941]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[942]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[943]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[944]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[945]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[946]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[947]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[948]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[949]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[950]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[951]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[952]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[953]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[954]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[955]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[956]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[957]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[958]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[959]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[960]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[961]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[962]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__wb_is_store) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_store))) {
        ++(vlSymsp->__Vcoverage[5977]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_store 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__wb_is_store;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wb_ld))) {
        ++(vlSymsp->__Vcoverage[5704]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wb_ld 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hf35ffae5__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
           & (0x20000U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hf2d3aa0e__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
           & (0U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q)));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__memwb_reg_write))) {
        ++(vlSymsp->__Vcoverage[2217]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__memwb_reg_write 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[506]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
}
