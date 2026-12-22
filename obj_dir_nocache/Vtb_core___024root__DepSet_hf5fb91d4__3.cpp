// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__11(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__11\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r = 0;
    // Body
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[507]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[508]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[509]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[510]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[511]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[512]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[513]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[514]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[515]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[516]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[517]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[518]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[519]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[520]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[521]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[522]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[523]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[524]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[525]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[526]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[527]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[528]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[529]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[530]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[531]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[532]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[533]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[534]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[535]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[536]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[537]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_changed))) {
        ++(vlSymsp->__Vcoverage[5628]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_changed 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_small_pos))) {
        ++(vlSymsp->__Vcoverage[4828]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_small_pos 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_small_neg))) {
        ++(vlSymsp->__Vcoverage[4829]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_small_neg 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[344]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[345]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[346]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[347]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[348]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[349]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[350]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[351]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[352]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[353]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[354]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[355]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[356]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[357]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[358]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[359]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[360]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[361]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[362]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[363]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[364]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[365]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[366]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[367]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[368]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[369]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[370]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[371]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[372]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[373]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[374]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[375]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[343]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__pipe_stall_q1))) {
        ++(vlSymsp->__Vcoverage[5084]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__pipe_stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1;
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[501]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[502]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[503]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[504]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[505]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    vlSelf->__VdfgTmp_ha561cc33__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q));
    vlSelf->__VdfgTmp_hda96ee51__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_ha1d21ac3__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_hfb1a9d73__0) 
           & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    vlSelf->__VdfgTmp_h29cc450b__0 = ((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                       >> 0x15U) & 
                                      (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
        = vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q;
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
        = (IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q)) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q))));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
        = (IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q)) 
                     << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q))) 
                   >> 0x20U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
        = ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
            << 5U) | (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
        = ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
            >> 0x1bU) | ((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q)) 
                                   << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q)))) 
                         << 5U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q)) 
                      << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q)))) 
            >> 0x1bU) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q)) 
                                    << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q))) 
                                  >> 0x20U)) << 5U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
        = (((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
            << 0x1bU) | ((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                          << 5U) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q)) 
                                               << 0x20U) 
                                              | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q))) 
                                             >> 0x20U)) 
                                    >> 0x1bU)));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[844]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[845]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[846]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[847]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[848]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[849]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[850]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[851]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[852]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[853]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[854]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[855]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[856]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[857]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[858]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[859]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[860]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[861]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[862]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[863]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[864]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[865]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[866]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[867]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[868]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[869]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[870]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[871]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[872]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[873]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[874]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[875]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q))) {
        ++(vlSymsp->__Vcoverage[930]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hc5c0ecc3__0 
        = ((~ (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               >> 0x10U)) & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hf35ffae5__0));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hc4549c3a__0 
        = ((~ (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               >> 0x10U)) & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_hf2d3aa0e__0));
    if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2119]);
        }
        if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2120]);
        }
    }
    if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[2118]);
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q;
            vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                    ? 0U : vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q);
            vlSelf->tb_core__DOT__dut__DOT__idex_valid_q 
                = ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                             | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) 
                   && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = 0U;
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                              >> 0x11U))) 
                                << 1U) | (0U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                    >> 0x11U)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: mem_stage.sv:104: Assertion failed in %Ntb_core.dut.mem_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/mem_stage.sv", 104, "");
        }
    }
    if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2202]);
        }
        if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2203]);
        }
    }
    if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[2201]);
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                              >> 0x11U))) 
                                << 1U) | (0U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                    >> 0x11U)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_core.dut.mem_stage_inst.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[5830]);
        }
        if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[5831]);
        }
    }
    if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[5829]);
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                              >> 0x11U))) 
                                << 1U) | (0U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                    >> 0x11U)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: memory_sva.sv:274: Assertion failed in %Ntb_core.dut.u_memory_sva: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("verification/assertions/memory_sva.sv", 274, "");
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
        = ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0x11U))) ? ((0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                         ? (0xffU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata)
                                         : (((- (IData)(
                                                        (1U 
                                                         & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                                                            >> 7U)))) 
                                             << 8U) 
                                            | (0xffU 
                                               & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata)))
            : ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                             >> 0x11U))) ? ((0x10000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                             ? (0xffffU 
                                                & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata)
                                             : (((- (IData)(
                                                            (1U 
                                                             & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                                                                >> 0xfU)))) 
                                                 << 0x10U) 
                                                | (0xffffU 
                                                   & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata)))
                : vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    if (((0U == vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exmem_ctrl_zero))) {
        ++(vlSymsp->__Vcoverage[5225]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exmem_ctrl_zero 
            = (0U == vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q);
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[908]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[909]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[910]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[911]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[912]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[913]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[914]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[915]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[916]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[917]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[918]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[919]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[920]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[921]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[922]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[923]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[924]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[925]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[926]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[927]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[928]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[929]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h99750518__0 
        = ((vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
            >> 0x15U) & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_ha621059d__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_ha62164bd__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x13U));
    vlSelf->__VdfgTmp_had23ebe7__0 = (IData)((0U != 
                                              (0x180000U 
                                               & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    if ((1U & ((0x1fffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                           >> 1U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[5728]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (2U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 2U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[5729]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (4U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7ffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 3U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[5730]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (8U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3ffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 4U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[5731]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x10U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1ffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 5U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[5732]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x20U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 6U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[5733]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x40U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7fU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 7U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[5734]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x80U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3fU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 8U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[5735]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x100U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 9U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[5736]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x200U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                        >> 0xaU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[5737]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x400U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((7U & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xbU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[5738]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x800U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((3U & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xcU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[5739]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x1000U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((1U & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xdU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[5740]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x2000U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                           >> 1U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[5741]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (2U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 2U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[5742]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (4U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7ffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 3U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[5743]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (8U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3ffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 4U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[5744]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x10U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1ffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 5U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[5745]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x20U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 6U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[5746]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x40U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7fU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 7U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[5747]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x80U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3fU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 8U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[5748]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x100U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 9U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[5749]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x200U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                        >> 0xaU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[5750]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x400U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((7U & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xbU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[5751]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x800U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((3U & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xcU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[5752]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x1000U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((1U & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xdU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[5753]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x2000U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)))) {
        ++(vlSymsp->__Vcoverage[5714]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ffeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (1U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                           >> 1U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[5715]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (2U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 2U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[5716]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (4U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7ffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 3U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[5717]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (8U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3ffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 4U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[5718]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x10U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1ffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 5U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[5719]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x20U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 6U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[5720]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x40U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7fU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 7U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[5721]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x80U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3fU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 8U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[5722]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x100U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 9U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[5723]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x200U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                        >> 0xaU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[5724]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x400U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((7U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xbU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[5725]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x800U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((3U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xcU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[5726]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x1000U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((1U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xdU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[5727]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x2000U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[812]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[813]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[814]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[815]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[816]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[817]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[818]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[819]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[820]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[821]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[822]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[823]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[824]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[825]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[826]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[827]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[828]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[829]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[830]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[831]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[832]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[833]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[834]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[835]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[836]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[837]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[838]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[839]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[840]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[841]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[842]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[843]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q1))) {
        ++(vlSymsp->__Vcoverage[3772]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q1))) {
        ++(vlSymsp->__Vcoverage[3774]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_ha1d21ac3__0) 
           & (IData)(vlSelf->__VdfgTmp_ha561cc33__0));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_ha1d21ac3__0) 
           & (IData)(vlSelf->__VdfgTmp_hda96ee51__0));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2648]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2649]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2650]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2651]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2652]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2653]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2654]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2655]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2656]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2657]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2658]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2659]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2660]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2661]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2662]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2663]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2664]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2665]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2666]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2667]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2668]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2669]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2670]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2671]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2672]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2673]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2674]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2675]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2676]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2677]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2678]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2679]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2680]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2681]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2682]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2683]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2684]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2685]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2686]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2687]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2688]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2689]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2690]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2691]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2692]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2693]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2694]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2695]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2696]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2697]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2698]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2699]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2700]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2701]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2702]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2703]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2704]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2705]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2706]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2707]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2708]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2709]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2710]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2711]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2712]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2713]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2714]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2715]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2716]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2717]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2718]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2719]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2720]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2721]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2722]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2723]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2724]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2725]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2726]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2727]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2728]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2729]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2730]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2731]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2732]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2733]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2734]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2735]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2736]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2737]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2738]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2739]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2740]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2741]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2742]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2743]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2744]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2745]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2746]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2747]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2748]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2749]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2750]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2751]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2752]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2753]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2754]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2755]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2756]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2757]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2758]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2759]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2760]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2761]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2762]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2763]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2764]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2765]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2766]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2767]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2768]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2769]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2770]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2771]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2772]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2773]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2774]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2775]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[3U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2776]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2777]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2778]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2779]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2780]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2781]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2782]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2783]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2784]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2785]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2786]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2787]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2788]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2789]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2790]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2791]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2792]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2793]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2794]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2795]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2796]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2797]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2798]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2799]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2800]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2801]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2802]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2803]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2804]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2805]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2806]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2807]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[4U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2808]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2809]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2810]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2811]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2812]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2813]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2814]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2815]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2816]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2817]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2818]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2819]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2820]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2821]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2822]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2823]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2824]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2825]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2826]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2827]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2828]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2829]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2830]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2831]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2832]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2833]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2834]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2835]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2836]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2837]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2838]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2839]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[5U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2840]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2841]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2842]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2843]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2844]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2845]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2846]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2847]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2848]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2849]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2850]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2851]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2852]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2853]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2854]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2855]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2856]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2857]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2858]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2859]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2860]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2861]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2862]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xfbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2863]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xf7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2864]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2865]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2866]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0xbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2867]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U] 
            = ((0x7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack[6U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2086]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2087]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2088]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2089]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2090]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2091]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2092]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2093]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2094]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2095]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2096]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2097]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2098]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2099]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2100]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2101]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2102]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2103]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2104]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2105]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2106]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2107]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2108]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2109]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2110]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2111]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2112]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2113]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2114]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2115]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext))) {
        ++(vlSymsp->__Vcoverage[2116]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext 
          ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2117]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata_ext) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext));
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (IData)(vlSelf->__VdfgTmp_had23ebe7__0));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__exmem_reg_write))) {
        ++(vlSymsp->__Vcoverage[2216]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__exmem_reg_write 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[876]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[877]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[878]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[879]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[880]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[881]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[882]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[883]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[884]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[885]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[886]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[887]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[888]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[889]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[890]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[891]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[892]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[893]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[894]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[895]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[896]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[897]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[898]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[899]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[900]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[901]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[902]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[903]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[904]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[905]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[906]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[907]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__memwb_hit_a))) {
        ++(vlSymsp->__Vcoverage[3946]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__memwb_hit_a 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__memwb_hit_b))) {
        ++(vlSymsp->__Vcoverage[3947]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__memwb_hit_b 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b;
    }
    if ((1U & (~ (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
                   & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                     == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))))) {
        if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
              & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))) {
            ++(vlSymsp->__Vcoverage[2218]);
        }
        if ((1U & (~ (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                       & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                      & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                         == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))))) {
            ++(vlSymsp->__Vcoverage[2219]);
        }
    }
    if ((1U & (~ (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
                   & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                     == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))))) {
        if ((1U & (~ (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                       & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                      & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                         == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))))) {
            ++(vlSymsp->__Vcoverage[2222]);
        }
        if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
              & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))) {
            ++(vlSymsp->__Vcoverage[2221]);
        }
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[963]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[964]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[965]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[966]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[967]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer 
        = (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h99750518__0) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
           | ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_hfb1a9d73__0) 
              & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))));
    vlSelf->__VdfgTmp_hd29b859c__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q));
    vlSelf->__VdfgTmp_hfd4fd1f5__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h40aa7d7f__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h99750518__0) 
           & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
        = ((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
            << 5U) | (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
        = ((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
            >> 0x1bU) | ((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                   << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q)))) 
                         << 5U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                      << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q)))) 
            >> 0x1bU) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                    << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q))) 
                                  >> 0x20U)) << 5U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
        = (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
            << 0x1bU) | ((vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          << 5U) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)) 
                                               << 0x20U) 
                                              | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q))) 
                                             >> 0x20U)) 
                                    >> 0x1bU)));
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
          & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
            == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[2223]);
        vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = 1U;
    } else if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                 & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = 2U;
    }
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
          & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
            == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[2220]);
        vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = 1U;
    } else if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                 & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = 2U;
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                      >> 8U)));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[540]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[541]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[542]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[543]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[544]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[545]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[546]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[547]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[548]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[549]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[550]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[551]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[552]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[553]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[554]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[555]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[556]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[557]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[558]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[559]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[560]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[561]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[562]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[563]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[564]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[565]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[566]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[567]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[568]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[569]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[570]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[571]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q))) {
        ++(vlSymsp->__Vcoverage[539]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__idex_valid_q;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2) 
           & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1)) 
              & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                 & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1))));
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
              & (IData)(vlSelf->__VdfgTmp_h29cc450b__0)));
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
              & ((vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  >> 0x15U) & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)))));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__mem_op))) {
        ++(vlSymsp->__Vcoverage[1886]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__mem_op 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op));
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                    ? 0U : ((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)
                             ? vlSelf->tb_core__DOT__dut__DOT__id_ctrl
                             : 0U));
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = 0U;
    }
    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 0xbU)))) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 0xaU)))) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 9U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1872]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1873]);
                }
            }
            if ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1874]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1875]);
                }
            }
        }
        if ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            if ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1879]);
                }
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1878]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 9U)))) {
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1877]);
                }
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1876]);
                }
            }
        }
    }
    if (((0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_ctrl_zero))) {
        ++(vlSymsp->__Vcoverage[5076]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_ctrl_zero 
            = (0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__is_jalr) 
         ^ (0x80U == (0x2080U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        ++(vlSymsp->__Vcoverage[5224]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__is_jalr 
            = (IData)((0x80U == (0x2080U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    }
    if (((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_byte))) {
        ++(vlSymsp->__Vcoverage[5965]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_byte 
            = (0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                            >> 0x11U)));
    }
    if (((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_half))) {
        ++(vlSymsp->__Vcoverage[5966]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_half 
            = (1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                            >> 0x11U)));
    }
    if (((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_word))) {
        ++(vlSymsp->__Vcoverage[5967]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_word 
            = (2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                            >> 0x11U)));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((0U != (0x180040U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
              | ((~ ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 0xdU) | (0xaU == (0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                   >> 8U))))) 
                 & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    >> 0x15U))));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               >> 6U) | ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 0x13U) | ((~ (IData)((0U 
                                                   != 
                                                   (0x1080U 
                                                    & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                       & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 0x15U)))));
    vlSelf->__VdfgTmp_h747b137c__0 = (IData)((0U != 
                                              (0xc0U 
                                               & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[716]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[717]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[718]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[719]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[720]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[721]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[722]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[723]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[724]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[725]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q 
                = (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                    ? 0U : (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 7U)));
            if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
                vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
            } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
                vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 1U;
            }
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[726]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[727]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[728]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[729]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[730]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[731]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[732]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[733]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[734]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[735]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[736]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[737]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 6U));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x13U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__x0_producer))) {
        ++(vlSymsp->__Vcoverage[3950]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__x0_producer 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h40aa7d7f__0) 
           & (IData)(vlSelf->__VdfgTmp_hd29b859c__0));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h40aa7d7f__0) 
           & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2524]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2525]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2526]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2527]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2528]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2529]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2530]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2531]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2532]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2533]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2534]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2535]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2536]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2537]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2538]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2539]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2540]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2541]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2542]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2543]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2544]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2545]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2546]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2547]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2548]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2549]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2550]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2551]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2552]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2553]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2554]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2555]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2556]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2557]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2558]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2559]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2560]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2561]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2562]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2563]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2564]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2565]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2566]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2567]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2568]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2569]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2570]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2571]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2572]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2573]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2574]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2575]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2576]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2577]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2578]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2579]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2580]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2582]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2583]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2584]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2585]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2586]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2587]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2588]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2589]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2590]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2591]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2592]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2593]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2594]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2595]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2596]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2597]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2598]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2599]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2600]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2601]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2602]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2603]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2604]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2605]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2606]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2607]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2608]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2609]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2610]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2611]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2612]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2613]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2614]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2615]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2616]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2617]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2618]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2619]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2620]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2621]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2622]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2623]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2624]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2625]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2626]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2627]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2628]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2629]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2630]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2631]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2632]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2633]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2634]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2635]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2636]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2637]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2638]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2639]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2640]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2641]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2642]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xfbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2643]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xf7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2644]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2645]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2646]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0xbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2647]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U] 
            = ((0x7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U]));
    }
    if ((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))) {
        if ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))) {
            ++(vlSymsp->__Vcoverage[1855]);
        }
        if ((2U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))) {
            ++(vlSymsp->__Vcoverage[1856]);
        }
    }
    if ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))) {
        ++(vlSymsp->__Vcoverage[1854]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data;
    } else {
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
            = ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q);
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)))) {
        ++(vlSymsp->__Vcoverage[810]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel 
            = ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)))) {
        ++(vlSymsp->__Vcoverage[811]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel 
            = ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)));
    }
    if ((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) {
        if ((2U != (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) {
            ++(vlSymsp->__Vcoverage[1853]);
        }
        if ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) {
            ++(vlSymsp->__Vcoverage[1852]);
        }
    }
    if ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) {
        ++(vlSymsp->__Vcoverage[1851]);
    }
    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 6U)))) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 7U)))) {
            ++(vlSymsp->__Vcoverage[1869]);
        }
        if ((0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1868]);
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 0xdU)))) {
                ++(vlSymsp->__Vcoverage[1866]);
            }
            if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[1867]);
            }
        }
    }
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 5U)))) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[1865]);
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 3U)))) {
                    ++(vlSymsp->__Vcoverage[1859]);
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1860]);
                }
            }
        }
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 3U)))) {
                    ++(vlSymsp->__Vcoverage[1863]);
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1864]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 3U)))) {
                    ++(vlSymsp->__Vcoverage[1861]);
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1862]);
                }
            }
        }
        ++(vlSymsp->__Vcoverage[1870]);
    }
    if ((0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 0xaU)))) {
            if ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1882]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1883]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 9U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1880]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1881]);
                }
            }
        }
        if ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1884]);
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:30: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 30, "");
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:35: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 35, "");
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
            } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata;
            }
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)))) {
        ++(vlSymsp->__Vcoverage[808]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel 
            = ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)))) {
        ++(vlSymsp->__Vcoverage[809]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel 
            = ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)));
    }
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
        = vlSelf->__Vdly__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__upd_hit))) {
        ++(vlSymsp->__Vcoverage[1383]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__upd_hit 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__resumed))) {
        ++(vlSymsp->__Vcoverage[3811]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__resumed 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
          & (IData)(vlSelf->__VdfgTmp_ha561cc33__0)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__memwb_match_a))) {
        ++(vlSymsp->__Vcoverage[3718]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__memwb_match_a 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
               & (IData)(vlSelf->__VdfgTmp_ha561cc33__0));
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
          & (IData)(vlSelf->__VdfgTmp_hda96ee51__0)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__memwb_match_b))) {
        ++(vlSymsp->__Vcoverage[3719]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__memwb_match_b 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
               & (IData)(vlSelf->__VdfgTmp_hda96ee51__0));
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
          & (IData)(vlSelf->__VdfgTmp_hd29b859c__0)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__exmem_match_a))) {
        ++(vlSymsp->__Vcoverage[3716]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__exmem_match_a 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
               & (IData)(vlSelf->__VdfgTmp_hd29b859c__0));
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
          & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__exmem_match_b))) {
        ++(vlSymsp->__Vcoverage[3717]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__exmem_match_b 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
               & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_active))) {
        ++(vlSymsp->__Vcoverage[1920]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_active 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__uses_rs1))) {
        ++(vlSymsp->__Vcoverage[3942]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__uses_rs1 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__uses_rs2))) {
        ++(vlSymsp->__Vcoverage[3943]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__uses_rs2 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
          & (IData)(vlSelf->__VdfgTmp_h747b137c__0)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__ctl_ok))) {
        ++(vlSymsp->__Vcoverage[5434]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__ctl_ok 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
               & (IData)(vlSelf->__VdfgTmp_h747b137c__0));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__branch_valid))) {
        ++(vlSymsp->__Vcoverage[4809]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__branch_valid 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
           & (0U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
           & (8U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
           & (0x20U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
           & (0x28U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
           & (0x30U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
           & (0x38U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_raw_store))) {
        ++(vlSymsp->__Vcoverage[5971]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_raw_store 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__idex_mem_read))) {
        ++(vlSymsp->__Vcoverage[2215]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__idex_mem_read 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_mem 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
           | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store));
    if (((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__rd_nz))) {
        ++(vlSymsp->__Vcoverage[3760]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__rd_nz 
            = (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[711]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[712]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[713]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[714]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[715]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____VdfgTmp_h97952337__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
           & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
        = (IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                    << 0x37U) | (((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                  << 0x21U) | (((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                                << 0x20U) 
                                               | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q))))));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
        = (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
            << 0x1cU) | (IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                   << 0x37U) | (((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                                 << 0x21U) 
                                                | (((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q))))) 
                                 >> 0x20U)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
        = ((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
            << 6U) | (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                       << 1U) | ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                                 >> 4U)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
        = ((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
            >> 0x1aU) | (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                         << 6U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
        = ((vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
            >> 0x1aU) | ((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                   << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q)))) 
                         << 6U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                      << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q)))) 
            >> 0x1aU) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                    << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q))) 
                                  >> 0x20U)) << 6U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
        = (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
            << 6U) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)) 
                                 << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q))) 
                               >> 0x20U)) >> 0x1aU));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__exmem_hit_a))) {
        ++(vlSymsp->__Vcoverage[3944]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__exmem_hit_a 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a) 
              | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a)));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__exmem_hit_b))) {
        ++(vlSymsp->__Vcoverage[3945]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__exmem_hit_b 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b) 
              | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b)));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[776]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[777]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[778]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[779]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[780]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[781]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[782]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[783]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[784]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[785]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[786]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[787]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[788]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[789]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[790]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[791]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[792]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[793]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[794]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[795]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[796]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[797]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[798]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[799]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[800]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[801]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[802]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[803]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[804]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[805]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[806]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[807]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
        = ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_imm_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    if (((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
          == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__eq_ab))) {
        ++(vlSymsp->__Vcoverage[5438]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__eq_ab 
            = (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    }
    if ((VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__lt_s))) {
        ++(vlSymsp->__Vcoverage[5439]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__lt_s 
            = VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
          < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__lt_u))) {
        ++(vlSymsp->__Vcoverage[5440]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__lt_u 
            = (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    }
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab 
        = (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
           == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab 
        = VL_GTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab 
        = (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
           > vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab 
        = VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab 
        = (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
           < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1755]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1756]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1757]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1758]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1759]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1760]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1761]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1762]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1763]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1764]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1765]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1766]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1767]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1768]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1769]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1770]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1771]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1772]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1773]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1774]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1775]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1776]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1777]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1778]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1779]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1780]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1781]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1782]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1783]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1784]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1785]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
          ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1786]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
        = (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
           + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q);
    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 6U)))) {
        if ((0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                    ? (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)
                    : (0xfffffffeU & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                      + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)));
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex = 0U;
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex 
            = ((0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                ? ((0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                    ? ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                        ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                           >= vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                        : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                           < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))
                    : ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                        ? VL_GTES_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                        : VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))
                : ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                             >> 4U))) && ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                           ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                              != vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                           : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                              == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))));
    } else if ((0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
        = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_pc_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = 
        ((0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
          ? ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? 0U : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                       ? vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b
                       : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                           ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                              < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                           : VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))
          : ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? VL_SHIFTRS_III(32,32,5, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, 
                                       (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         << (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
              : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         | vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         - vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         + vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[310]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[130]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[131]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[132]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[133]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[134]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[135]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[136]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[137]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[138]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      >> 8U)));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_beq))) {
        ++(vlSymsp->__Vcoverage[4814]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_beq 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bne))) {
        ++(vlSymsp->__Vcoverage[4815]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bne 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_blt))) {
        ++(vlSymsp->__Vcoverage[4816]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_blt 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bge))) {
        ++(vlSymsp->__Vcoverage[4817]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bge 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bltu))) {
        ++(vlSymsp->__Vcoverage[4818]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bltu 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bgeu))) {
        ++(vlSymsp->__Vcoverage[4819]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__is_bgeu 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_mem) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_raw_mem))) {
        ++(vlSymsp->__Vcoverage[5964]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_raw_mem 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_mem;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2325]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2326]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2327]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2328]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2329]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2330]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2331]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2332]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2333]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2334]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2335]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2336]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2337]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2338]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2339]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2340]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2341]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2342]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2343]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2344]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2345]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2346]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2347]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2348]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2349]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2350]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2351]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2352]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2353]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2354]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]))) {
        ++(vlSymsp->__Vcoverage[2355]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2356]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2357]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2358]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2359]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2360]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2361]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2362]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2363]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2364]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2365]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2366]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2367]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2368]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2369]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2370]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2371]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2372]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2373]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2374]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2375]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2376]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2377]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2378]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2379]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2380]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2381]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2382]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2383]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2384]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2385]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2386]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]))) {
        ++(vlSymsp->__Vcoverage[2387]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2388]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2389]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2390]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2391]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2392]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2393]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2394]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2395]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2396]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2397]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2398]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2399]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2400]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2401]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2402]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2403]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2404]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2405]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2406]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2407]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2408]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2409]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2410]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2411]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2412]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2413]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2414]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2415]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2416]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2417]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2418]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]))) {
        ++(vlSymsp->__Vcoverage[2419]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2420]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2421]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2422]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2423]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2424]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2425]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2426]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2427]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2428]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2429]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2430]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2431]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2432]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2433]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2434]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2435]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2436]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2437]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2438]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2439]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2440]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2441]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2442]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2443]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2444]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2445]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2446]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2447]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2448]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2449]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2450]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]))) {
        ++(vlSymsp->__Vcoverage[2451]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2452]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[3U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2453]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2454]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2455]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2456]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2457]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2458]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2459]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2460]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2461]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2462]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2463]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2464]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2465]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2466]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2467]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2468]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2469]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2470]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2471]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2472]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2473]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2474]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2475]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2476]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2477]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2478]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2479]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2480]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2481]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2482]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]))) {
        ++(vlSymsp->__Vcoverage[2483]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2484]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[4U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2485]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2486]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2487]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2488]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2489]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2490]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2491]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2492]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2493]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2494]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2495]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2496]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2497]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2498]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2499]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2500]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2501]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2502]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2503]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2504]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2505]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2506]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2507]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2508]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2509]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2510]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2511]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2512]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2513]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2514]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]))) {
        ++(vlSymsp->__Vcoverage[2515]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2516]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[5U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2517]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U] 
            = ((0x7eU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2518]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U] 
            = ((0x7dU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2519]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U] 
            = ((0x7bU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2520]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U] 
            = ((0x77U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2521]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U] 
            = ((0x6fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2522]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U] 
            = ((0x5fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]))) {
        ++(vlSymsp->__Vcoverage[2523]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U] 
            = ((0x3fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack[6U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U]));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__dep_a))) {
        ++(vlSymsp->__Vcoverage[3948]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__dep_a 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__dep_b))) {
        ++(vlSymsp->__Vcoverage[3949]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__dep_b 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b;
    }
    if (((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__b_zero))) {
        ++(vlSymsp->__Vcoverage[4225]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__b_zero 
            = (0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1819]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1820]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1821]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1822]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1823]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1824]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1825]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1826]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1827]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1828]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1829]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1830]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1831]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1832]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1833]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1834]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1835]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1836]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1837]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1838]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1839]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1840]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1841]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1842]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1843]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1844]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1845]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1846]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1847]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1848]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1849]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
          ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1850]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__eq_ab))) {
        ++(vlSymsp->__Vcoverage[4820]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__eq_ab 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__sgt_ab))) {
        ++(vlSymsp->__Vcoverage[4822]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__sgt_ab 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__ugt_ab))) {
        ++(vlSymsp->__Vcoverage[4824]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__ugt_ab 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__slt_ab))) {
        ++(vlSymsp->__Vcoverage[4821]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__slt_ab 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__ult_ab))) {
        ++(vlSymsp->__Vcoverage[4823]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__ult_ab 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab) 
           != (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab));
    if (((0U == (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__target_aligned))) {
        ++(vlSymsp->__Vcoverage[4830]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__target_aligned 
            = (0U == (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[175]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[176]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[177]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[178]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[179]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[180]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[181]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[182]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[183]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[184]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[185]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[186]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[187]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[188]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[189]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[190]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[191]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[192]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[193]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[194]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[195]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[196]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[197]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[198]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[199]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[200]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[201]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[202]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[203]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[204]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[205]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[206]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_taken_ex))) {
        ++(vlSymsp->__Vcoverage[174]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_taken_ex 
            = vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex;
    }
    if ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
          & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_dir_a))) {
        ++(vlSymsp->__Vcoverage[5435]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_dir_a 
            = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
    }
    if ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
          & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_dir_b))) {
        ++(vlSymsp->__Vcoverage[5436]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_dir_b 
            = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex));
    }
    vlSelf->__VdfgTmp_hbbd75f32__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                                         != vlSelf->tb_core__DOT__dut__DOT__jump_target_ex));
    vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) 
              & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))));
    if (((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__a_zero))) {
        ++(vlSymsp->__Vcoverage[4224]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__a_zero 
            = (0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a);
    }
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab 
        = (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
           == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1787]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1788]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1789]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1790]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1791]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1792]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1793]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1794]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1795]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1796]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1797]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1798]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1799]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1800]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1801]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1802]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1803]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1804]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1805]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1806]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1807]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1808]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1809]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1810]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1811]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1812]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1813]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1814]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1815]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1816]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                        ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1817]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
          ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1818]);
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
        = (0x1ffffffffULL & ((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a)) 
                             + (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_hit) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_hit))) {
        ++(vlSymsp->__Vcoverage[1382]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_hit 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_hit;
    }
    vlSelf->tb_core__DOT__dut__DOT__if_pred_taken = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_hit) 
         & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
            [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       >> 2U))] >> 1U));
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1740]);
                                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xeU)))) {
                                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xdU)))) {
                                        ++(vlSymsp->__Vcoverage[1738]);
                                    }
                                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        ++(vlSymsp->__Vcoverage[1739]);
                                    }
                                }
                                if ((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    ++(vlSymsp->__Vcoverage[1738]);
                                }
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1733]);
                            }
                        }
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1732]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                    }
                }
            }
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                if ((0x100073U != vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    if ((0x73U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        ++(vlSymsp->__Vcoverage[1734]);
                                    }
                                    if ((0x73U != vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        ++(vlSymsp->__Vcoverage[1735]);
                                    }
                                }
                                if ((0x100073U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    ++(vlSymsp->__Vcoverage[1736]);
                                }
                                ++(vlSymsp->__Vcoverage[1737]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
        }
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 5U)))) {
            ++(vlSymsp->__Vcoverage[1741]);
        }
    }
    if ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xfU)))) {
        ++(vlSymsp->__Vcoverage[1747]);
    }
    if ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0x14U)))) {
        ++(vlSymsp->__Vcoverage[1750]);
        ++(vlSymsp->__Vcoverage[4219]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls = 0U;
    } else {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls 
            = ((1U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0x14U))) ? 1U : 
               ((0x1fU == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U))) ? 2U
                 : 3U));
    }
    if ((0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                >> 0xcU))) {
        if ((1U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    >> 0xcU))) {
            if ((0x80000U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 0xcU))) {
                ++(vlSymsp->__Vcoverage[4208]);
            }
            if ((0x80000U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 0xcU))) {
                if ((0xfffffU != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) {
                    ++(vlSymsp->__Vcoverage[4207]);
                }
                if ((0xfffffU == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) {
                    ++(vlSymsp->__Vcoverage[4206]);
                }
            }
        }
        if ((1U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    >> 0xcU))) {
            ++(vlSymsp->__Vcoverage[4209]);
        }
    }
    if ((0U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                >> 0xcU))) {
        ++(vlSymsp->__Vcoverage[4210]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls = 0U;
    } else {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls 
            = ((1U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       >> 0xcU)) ? 1U : ((0x80000U 
                                          == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xcU))
                                          ? 2U : ((0xfffffU 
                                                   == 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))
                                                   ? 3U
                                                   : 4U)));
    }
    if ((0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0x14U)))) {
        if ((1U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                             >> 0x14U)))) {
            ++(vlSymsp->__Vcoverage[4218]);
        }
        if ((1U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                             >> 0x14U)))) {
            if ((0x1fU != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U)))) {
                ++(vlSymsp->__Vcoverage[4217]);
            }
            if ((0x1fU == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U)))) {
                ++(vlSymsp->__Vcoverage[4216]);
            }
        }
    }
    if ((1U & (~ (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                   & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                      == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 0xfU))) | ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                                 == 
                                                 (0x1fU 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x14U)))))))) {
        ++(vlSymsp->__Vcoverage[2225]);
    }
    vlSelf->tb_core__DOT__dut__DOT__stall_id = 0U;
    vlSelf->tb_core__DOT__dut__DOT__bubble_ex = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1 
        = ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     >> 0xfU)) == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q));
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2 
        = ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     >> 0x14U)) == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q));
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[311]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[312]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[313]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[314]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[315]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[316]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[317]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[318]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[319]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[320]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[321]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[322]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[323]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[324]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[325]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[326]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[327]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[328]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[329]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[330]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[331]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[332]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[333]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[334]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[335]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[336]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[337]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[338]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[339]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[340]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[341]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[342]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 
        = ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 0x16U)) | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)));
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 
        = ((0U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | ((1U == (7U & 
                                               (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))) 
                                       | (2U == (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))));
    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  >> 6U)))) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                if (((((((((0U == (
                                                   (0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU)))) 
                                           | (0x100U 
                                              == ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) 
                                          | (7U == 
                                             ((0x3f8U 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                              | (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))))) 
                                         | (6U == (
                                                   (0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU))))) 
                                        | (4U == ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) 
                                       | (1U == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))) 
                                      | (5U == ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) 
                                     | (0x105U == (
                                                   (0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU)))))) {
                                    if ((0U != ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        if ((0x100U 
                                             != ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))) {
                                            if ((7U 
                                                 != 
                                                 ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) {
                                                if (
                                                    (6U 
                                                     != 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))) {
                                                    if (
                                                        (4U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                >> 0xcU))))) {
                                                        ++(vlSymsp->__Vcoverage[1706]);
                                                    }
                                                    if (
                                                        (4U 
                                                         != 
                                                         ((0x3f8U 
                                                           & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                >> 0xcU))))) {
                                                        if (
                                                            (1U 
                                                             == 
                                                             ((0x3f8U 
                                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                  >> 0x16U)) 
                                                              | (7U 
                                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                    >> 0xcU))))) {
                                                            ++(vlSymsp->__Vcoverage[1707]);
                                                        }
                                                        if (
                                                            (1U 
                                                             != 
                                                             ((0x3f8U 
                                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                  >> 0x16U)) 
                                                              | (7U 
                                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                    >> 0xcU))))) {
                                                            if (
                                                                (5U 
                                                                 == 
                                                                 ((0x3f8U 
                                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                      >> 0x16U)) 
                                                                  | (7U 
                                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                        >> 0xcU))))) {
                                                                ++(vlSymsp->__Vcoverage[1708]);
                                                            }
                                                            if (
                                                                (5U 
                                                                 != 
                                                                 ((0x3f8U 
                                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                      >> 0x16U)) 
                                                                  | (7U 
                                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                        >> 0xcU))))) {
                                                                ++(vlSymsp->__Vcoverage[1709]);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (
                                                    (6U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))) {
                                                    ++(vlSymsp->__Vcoverage[1705]);
                                                }
                                            }
                                            if ((7U 
                                                 == 
                                                 ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) {
                                                ++(vlSymsp->__Vcoverage[1704]);
                                            }
                                        }
                                        if ((0x100U 
                                             == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))) {
                                            ++(vlSymsp->__Vcoverage[1703]);
                                        }
                                    }
                                    if ((0U == ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        ++(vlSymsp->__Vcoverage[1702]);
                                    }
                                }
                                if ((1U & (~ ((((((
                                                   ((0U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU)))) 
                                                    | (0x100U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                              >> 0xcU))))) 
                                                   | (7U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                             >> 0xcU))))) 
                                                  | (6U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))) 
                                                 | (4U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0xcU))))) 
                                                | (1U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0xcU))))) 
                                               | (5U 
                                                  == 
                                                  ((0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU))))) 
                                              | (0x105U 
                                                 == 
                                                 ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU)))))))) {
                                    if ((2U != ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        if ((3U != 
                                             ((0x3f8U 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                              | (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))))) {
                                            ++(vlSymsp->__Vcoverage[1712]);
                                        }
                                        if ((3U == 
                                             ((0x3f8U 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                              | (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))))) {
                                            ++(vlSymsp->__Vcoverage[1711]);
                                        }
                                    }
                                    if ((2U == ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        ++(vlSymsp->__Vcoverage[1710]);
                                    }
                                }
                                ++(vlSymsp->__Vcoverage[1713]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1730]);
                            }
                        }
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1729]);
                                if (vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) {
                                    ++(vlSymsp->__Vcoverage[1727]);
                                }
                                if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0)))) {
                                    ++(vlSymsp->__Vcoverage[1728]);
                                }
                            }
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
        }
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 5U)))) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 4U)))) {
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1726]);
                                if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) 
                                              | ((4U 
                                                  == 
                                                  (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))) 
                                                 | (5U 
                                                    == 
                                                    (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU)))))))) {
                                    ++(vlSymsp->__Vcoverage[1725]);
                                }
                                if (((IData)(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) 
                                     | ((4U == (7U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xcU))) 
                                        | (5U == (7U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xcU)))))) {
                                    ++(vlSymsp->__Vcoverage[1724]);
                                }
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                }
            }
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1731]);
                            }
                        }
                    }
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                if ((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1715]);
                                        }
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1716]);
                                        }
                                    }
                                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xdU)))) {
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1721]);
                                        }
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1717]);
                                        }
                                    }
                                }
                                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xeU)))) {
                                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xdU)))) {
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1714]);
                                        }
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1720]);
                                        }
                                    }
                                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1719]);
                                        }
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1718]);
                                        }
                                    }
                                }
                                ++(vlSymsp->__Vcoverage[1723]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
        }
    }
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__i 
        = vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q;
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op 
        = (0x7fU & vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__i);
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3 
        = (7U & (vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__i 
                 >> 0xcU));
    vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7 
        = (vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__i 
           >> 0x19U);
    if ((0x40U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
        if ((0x20U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r 
                = ((0x10U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                    ? ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                        ? 0x27U : ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                    ? 0x27U : ((2U 
                                                & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                    ? 
                                                   ((0x73U 
                                                     == vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__i)
                                                     ? 0x25U
                                                     : 
                                                    ((0x100073U 
                                                      == vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__i)
                                                      ? 0x26U
                                                      : 0x27U))
                                                    : 0x27U)
                                                : 0x27U)))
                    : ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                        ? ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                            ? ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                ? ((1U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                    ? 2U : 0x27U) : 0x27U)
                            : 0x27U) : ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                         ? ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                             ? ((1U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                 ? 
                                                ((0U 
                                                  == (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                  ? 3U
                                                  : 0x27U)
                                                 : 0x27U)
                                             : 0x27U)
                                         : ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                             ? ((1U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                 ? 
                                                ((4U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                    ? 9U
                                                    : 8U)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                    ? 7U
                                                    : 6U))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                   ? 0x27U
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                    ? 5U
                                                    : 4U)))
                                                 : 0x27U)
                                             : 0x27U))));
            if ((1U & (~ ((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op) 
                          >> 4U)))) {
                if ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                    if ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                        if ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                            if ((1U & (~ (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op)))) {
                                ++(vlSymsp->__Vcoverage[4109]);
                            }
                        }
                    }
                }
            }
        } else {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r = 0x27U;
        }
    } else {
        __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r 
            = ((0x20U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                ? ((0x10U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                    ? ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                        ? 0x27U : ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                    ? ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                        ? ((1U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                            ? 0U : 0x27U)
                                        : 0x27U) : 
                                   ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                     ? ((1U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                         ? ((((((((
                                                   (0U 
                                                    == 
                                                    (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                      << 3U) 
                                                     | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))) 
                                                   | (0x100U 
                                                      == 
                                                      (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                        << 3U) 
                                                       | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))) 
                                                  | (1U 
                                                     == 
                                                     (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                       << 3U) 
                                                      | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))) 
                                                 | (2U 
                                                    == 
                                                    (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                      << 3U) 
                                                     | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))) 
                                                | (3U 
                                                   == 
                                                   (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                     << 3U) 
                                                    | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))) 
                                               | (4U 
                                                  == 
                                                  (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                    << 3U) 
                                                   | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))) 
                                              | (5U 
                                                 == 
                                                 (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                   << 3U) 
                                                  | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))) 
                                             | (0x105U 
                                                == 
                                                (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                  << 3U) 
                                                 | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))))
                                             ? ((0U 
                                                 == 
                                                 (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                   << 3U) 
                                                  | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                 ? 0x1bU
                                                 : 
                                                ((0x100U 
                                                  == 
                                                  (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                    << 3U) 
                                                   | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                  ? 0x1cU
                                                  : 
                                                 ((1U 
                                                   == 
                                                   (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                     << 3U) 
                                                    | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                   ? 0x1dU
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                      << 3U) 
                                                     | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                    ? 0x1eU
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                       << 3U) 
                                                      | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                     ? 0x1fU
                                                     : 
                                                    ((4U 
                                                      == 
                                                      (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                        << 3U) 
                                                       | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                      ? 0x20U
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                         << 3U) 
                                                        | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                       ? 0x21U
                                                       : 0x22U)))))))
                                             : ((6U 
                                                 == 
                                                 (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                   << 3U) 
                                                  | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                 ? 0x23U
                                                 : 
                                                ((7U 
                                                  == 
                                                  (((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7) 
                                                    << 3U) 
                                                   | (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3)))
                                                  ? 0x24U
                                                  : 0x27U)))
                                         : 0x27U) : 0x27U)))
                    : ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                        ? 0x27U : ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                    ? 0x27U : ((2U 
                                                & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                    ? 
                                                   ((0U 
                                                     == (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                     ? 0xfU
                                                     : 
                                                    ((1U 
                                                      == (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                      ? 0x10U
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                       ? 0x11U
                                                       : 0x27U)))
                                                    : 0x27U)
                                                : 0x27U))))
                : ((0x10U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                    ? ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                        ? 0x27U : ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                    ? ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                        ? ((1U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                            ? 1U : 0x27U)
                                        : 0x27U) : 
                                   ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                     ? ((1U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                         ? ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                             ? ((2U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                  ? 0x17U
                                                  : 0x16U)
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                  ? 
                                                 ((0U 
                                                   == (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7))
                                                   ? 0x19U
                                                   : 
                                                  ((0x20U 
                                                    == (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7))
                                                    ? 0x1aU
                                                    : 0x27U))
                                                  : 0x15U))
                                             : ((2U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                  ? 0x14U
                                                  : 0x13U)
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                  ? 
                                                 ((0U 
                                                   == (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f7))
                                                   ? 0x18U
                                                   : 0x27U)
                                                  : 0x12U)))
                                         : 0x27U) : 0x27U)))
                    : ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                        ? 0x27U : ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                    ? 0x27U : ((2U 
                                                & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                      ? 0x27U
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                       ? 0xeU
                                                       : 0xdU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                       ? 0x27U
                                                       : 0xcU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__f3))
                                                       ? 0xbU
                                                       : 0xaU)))
                                                    : 0x27U)
                                                : 0x27U)))));
    }
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__Vfuncout 
        = __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id 
        = __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__Vfuncout;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0x15U) | ((0x100000U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xbU)) 
                                                 | ((0xff000U 
                                                     & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q) 
                                                    | ((0x800U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 9U)) 
                                                       | (0x7feU 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                             >> 0x14U))))));
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xdU) | ((0x1000U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x13U)) 
                                                | ((0x800U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       << 4U)) 
                                                   | ((0x7e0U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x14U)) 
                                                      | (0x1eU 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 7U))))));
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | ((0xfe0U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x14U)) 
                                                | (0x1fU 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 7U))));
    vlSelf->tb_core__DOT__dut__DOT__stall_if = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
          & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
             == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 0xfU))) | ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                        == (0x1fU & 
                                            (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0x14U)))))) {
        ++(vlSymsp->__Vcoverage[2224]);
        vlSelf->tb_core__DOT__dut__DOT__stall_id = 1U;
        vlSelf->tb_core__DOT__dut__DOT__bubble_ex = 1U;
        vlSelf->tb_core__DOT__dut__DOT__stall_if = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[0U] 
        = (IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q)) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q))));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[1U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q)) 
                      << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)))) 
            << 1U) | (IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q)) 
                                << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q))) 
                              >> 0x20U)));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[2U] 
        = (((IData)((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q)) 
                      << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)))) 
            >> 0x1fU) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q)) 
                                    << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
                                  >> 0x20U)) << 1U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[3U] 
        = (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q) 
            << 1U) | ((IData)(((((QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q)) 
                                 << 0x20U) | (QData)((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
                               >> 0x20U)) >> 0x1fU));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__differ))) {
        ++(vlSymsp->__Vcoverage[4825]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__differ 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
          & (IData)(vlSelf->__VdfgTmp_hbbd75f32__0)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_tgt))) {
        ++(vlSymsp->__Vcoverage[5437]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__mp_tgt 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
               & (IData)(vlSelf->__VdfgTmp_hbbd75f32__0));
    }
    vlSelf->tb_core__DOT__dut__DOT__mispredict_ex = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
             != (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            | (IData)(vlSelf->__VdfgTmp_hbbd75f32__0)));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__target_misaligned_ex))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__target_misaligned_ex 
            = vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__eq_ab))) {
        ++(vlSymsp->__Vcoverage[4223]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__eq_ab 
            = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab;
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33)))) {
        ++(vlSymsp->__Vcoverage[4226]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffffffeULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | (IData)((IData)((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33)))));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 1U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 1U))))) {
        ++(vlSymsp->__Vcoverage[4227]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffffffdULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 1U))))) 
                  << 1U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 2U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 2U))))) {
        ++(vlSymsp->__Vcoverage[4228]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffffffbULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 2U))))) 
                  << 2U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 3U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 3U))))) {
        ++(vlSymsp->__Vcoverage[4229]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffffff7ULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 3U))))) 
                  << 3U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 4U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 4U))))) {
        ++(vlSymsp->__Vcoverage[4230]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffffffefULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 4U))))) 
                  << 4U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 5U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 5U))))) {
        ++(vlSymsp->__Vcoverage[4231]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffffffdfULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 5U))))) 
                  << 5U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 6U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 6U))))) {
        ++(vlSymsp->__Vcoverage[4232]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffffffbfULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 6U))))) 
                  << 6U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 7U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 7U))))) {
        ++(vlSymsp->__Vcoverage[4233]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffffff7fULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 7U))))) 
                  << 7U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 8U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 8U))))) {
        ++(vlSymsp->__Vcoverage[4234]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffffeffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 8U))))) 
                  << 8U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 9U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                           >> 9U))))) {
        ++(vlSymsp->__Vcoverage[4235]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffffdffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 9U))))) 
                  << 9U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0xaU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                             >> 0xaU))))) {
        ++(vlSymsp->__Vcoverage[4236]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffffbffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0xaU))))) 
                  << 0xaU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0xbU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                             >> 0xbU))))) {
        ++(vlSymsp->__Vcoverage[4237]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffff7ffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0xbU))))) 
                  << 0xbU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0xcU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                             >> 0xcU))))) {
        ++(vlSymsp->__Vcoverage[4238]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffffefffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0xcU))))) 
                  << 0xcU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0xdU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                             >> 0xdU))))) {
        ++(vlSymsp->__Vcoverage[4239]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffffdfffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0xdU))))) 
                  << 0xdU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0xeU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                             >> 0xeU))))) {
        ++(vlSymsp->__Vcoverage[4240]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffffbfffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0xeU))))) 
                  << 0xeU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0xfU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                             >> 0xfU))))) {
        ++(vlSymsp->__Vcoverage[4241]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffff7fffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0xfU))))) 
                  << 0xfU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x10U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x10U))))) {
        ++(vlSymsp->__Vcoverage[4242]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffeffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x10U))))) 
                  << 0x10U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x11U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x11U))))) {
        ++(vlSymsp->__Vcoverage[4243]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffdffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x11U))))) 
                  << 0x11U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x12U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x12U))))) {
        ++(vlSymsp->__Vcoverage[4244]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fffbffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x12U))))) 
                  << 0x12U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x13U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x13U))))) {
        ++(vlSymsp->__Vcoverage[4245]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fff7ffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x13U))))) 
                  << 0x13U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x14U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x14U))))) {
        ++(vlSymsp->__Vcoverage[4246]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffefffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x14U))))) 
                  << 0x14U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x15U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x15U))))) {
        ++(vlSymsp->__Vcoverage[4247]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffdfffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x15U))))) 
                  << 0x15U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x16U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x16U))))) {
        ++(vlSymsp->__Vcoverage[4248]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ffbfffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x16U))))) 
                  << 0x16U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x17U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x17U))))) {
        ++(vlSymsp->__Vcoverage[4249]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1ff7fffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x17U))))) 
                  << 0x17U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x18U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x18U))))) {
        ++(vlSymsp->__Vcoverage[4250]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1feffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x18U))))) 
                  << 0x18U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x19U)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x19U))))) {
        ++(vlSymsp->__Vcoverage[4251]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fdffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x19U))))) 
                  << 0x19U));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x1aU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x1aU))))) {
        ++(vlSymsp->__Vcoverage[4252]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1fbffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x1aU))))) 
                  << 0x1aU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x1bU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x1bU))))) {
        ++(vlSymsp->__Vcoverage[4253]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1f7ffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x1bU))))) 
                  << 0x1bU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x1cU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x1cU))))) {
        ++(vlSymsp->__Vcoverage[4254]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1efffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x1cU))))) 
                  << 0x1cU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x1dU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x1dU))))) {
        ++(vlSymsp->__Vcoverage[4255]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1dfffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x1dU))))) 
                  << 0x1dU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x1eU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x1eU))))) {
        ++(vlSymsp->__Vcoverage[4256]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x1bfffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x1eU))))) 
                  << 0x1eU));
    }
    if ((1U & ((IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                        >> 0x1fU)) ^ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
                                              >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[4257]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0x17fffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x1fU))))) 
                  << 0x1fU));
    }
    if ((IData)(((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
                 >> 0x20U))) {
        ++(vlSymsp->__Vcoverage[4258]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33 
            = ((0xffffffffULL & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__add33) 
               | ((QData)((IData)((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                                 >> 0x20U))))) 
                  << 0x20U));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[744]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[745]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[746]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[747]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[748]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[749]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[750]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[751]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[752]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[753]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[754]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[755]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[756]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[757]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[758]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[759]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[760]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[761]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[762]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[763]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[764]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[765]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[766]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[767]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[768]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[769]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[770]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[771]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[772]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[773]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[774]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[775]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_aligned 
        = ((~ vlSelf->tb_core__DOT__dut__DOT__ex_alu_result) 
           & (0x20000U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_aligned 
        = (IData)(((0x40000U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                   & (0U == (3U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result))));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_misaligned 
        = (IData)(((0x20000U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                   & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_misaligned 
        = (IData)(((0x40000U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                   & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result))));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__if_pred_taken) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pred_taken))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pred_taken 
            = vlSelf->tb_core__DOT__dut__DOT__if_pred_taken;
    }
    vlSelf->tb_core__DOT__dut__DOT__if_pred_target 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__if_pred_taken)
            ? vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__stall_id))) {
        ++(vlSymsp->__Vcoverage[172]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__stall_id 
            = vlSelf->tb_core__DOT__dut__DOT__stall_id;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bubble_ex))) {
        ++(vlSymsp->__Vcoverage[173]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bubble_ex 
            = vlSelf->tb_core__DOT__dut__DOT__bubble_ex;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__match1))) {
        ++(vlSymsp->__Vcoverage[3761]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__match1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__match2))) {
        ++(vlSymsp->__Vcoverage[3762]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__match2 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2;
    }
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
          & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U) & ((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                              | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2))))) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__load_use_hazard))) {
        ++(vlSymsp->__Vcoverage[5217]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__load_use_hazard 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
               & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   >> 0x14U) & ((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                   | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))));
    }
    if ((1U & (~ ((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op) 
                  >> 6U)))) {
        if ((1U & (~ ((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op) 
                      >> 5U)))) {
            if ((0x10U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                if ((1U & (~ ((IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op) 
                              >> 3U)))) {
                    if ((4U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                        if ((2U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                            if ((1U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                                ++(vlSymsp->__Vcoverage[4053]);
                            }
                        }
                    }
                }
                if ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))) {
                    ++(vlSymsp->__Vcoverage[4109]);
                }
            }
        }
    }
}
