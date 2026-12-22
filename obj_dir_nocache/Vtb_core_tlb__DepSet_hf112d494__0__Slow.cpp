// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core_tlb.h"

VL_ATTR_COLD void Vtb_core_tlb___stl_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0(Vtb_core_tlb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_tlb___stl_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0\n"); );
    // Body
    if ((7U != vlSelf->__PVT__lru_age_q[7U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[2U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[1U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[6U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[0U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[5U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[3U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[4U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[5U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [5U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[4U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [4U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[3U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [3U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[2U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [2U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[1U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [1U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[0U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [0U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[6U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [6U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[7U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [7U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if (((IData)(vlSelf->__PVT__just_refilled_q) ^ (IData)(vlSelf->__Vtogcov__just_refilled_q))) {
        ++(vlSymsp->__Vcoverage[6704]);
        vlSelf->__Vtogcov__just_refilled_q = vlSelf->__PVT__just_refilled_q;
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[3U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [3U])) 
                  & (vlSelf->__PVT__vpn_q[3U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[2U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [2U])) 
                  & (vlSelf->__PVT__vpn_q[2U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[4U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [4U])) 
                  & (vlSelf->__PVT__vpn_q[4U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[7U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [7U])) 
                  & (vlSelf->__PVT__vpn_q[7U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[0U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [0U])) 
                  & (vlSelf->__PVT__vpn_q[0U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[5U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [5U])) 
                  & (vlSelf->__PVT__vpn_q[5U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[1U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [1U])) 
                  & (vlSelf->__PVT__vpn_q[1U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[6U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [6U])) 
                  & (vlSelf->__PVT__vpn_q[6U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & ((IData)(vlSelf->__PVT__state_q) ^ (IData)(vlSelf->__Vtogcov__state_q)))) {
        ++(vlSymsp->__Vcoverage[6680]);
        vlSelf->__Vtogcov__state_q = ((2U & (IData)(vlSelf->__Vtogcov__state_q)) 
                                      | (1U & (IData)(vlSelf->__PVT__state_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__state_q) ^ (IData)(vlSelf->__Vtogcov__state_q)))) {
        ++(vlSymsp->__Vcoverage[6681]);
        vlSelf->__Vtogcov__state_q = ((1U & (IData)(vlSelf->__Vtogcov__state_q)) 
                                      | (2U & (IData)(vlSelf->__PVT__state_q)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__walk_cnt_q) ^ (IData)(vlSelf->__Vtogcov__walk_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[6702]);
        vlSelf->__Vtogcov__walk_cnt_q = ((2U & (IData)(vlSelf->__Vtogcov__walk_cnt_q)) 
                                         | (1U & (IData)(vlSelf->__PVT__walk_cnt_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__walk_cnt_q) ^ (IData)(vlSelf->__Vtogcov__walk_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[6703]);
        vlSelf->__Vtogcov__walk_cnt_q = ((1U & (IData)(vlSelf->__Vtogcov__walk_cnt_q)) 
                                         | (2U & (IData)(vlSelf->__PVT__walk_cnt_q)));
    }
    if ((vlSelf->__PVT__valid_q[0U] ^ vlSelf->__Vtogcov__valid_q
         [0U])) {
        ++(vlSymsp->__Vcoverage[6302]);
        vlSelf->__Vtogcov__valid_q[0U] = vlSelf->__PVT__valid_q
            [0U];
    }
    if ((vlSelf->__PVT__valid_q[1U] ^ vlSelf->__Vtogcov__valid_q
         [1U])) {
        ++(vlSymsp->__Vcoverage[6303]);
        vlSelf->__Vtogcov__valid_q[1U] = vlSelf->__PVT__valid_q
            [1U];
    }
    if ((vlSelf->__PVT__valid_q[2U] ^ vlSelf->__Vtogcov__valid_q
         [2U])) {
        ++(vlSymsp->__Vcoverage[6304]);
        vlSelf->__Vtogcov__valid_q[2U] = vlSelf->__PVT__valid_q
            [2U];
    }
    if ((vlSelf->__PVT__valid_q[3U] ^ vlSelf->__Vtogcov__valid_q
         [3U])) {
        ++(vlSymsp->__Vcoverage[6305]);
        vlSelf->__Vtogcov__valid_q[3U] = vlSelf->__PVT__valid_q
            [3U];
    }
    if ((vlSelf->__PVT__valid_q[4U] ^ vlSelf->__Vtogcov__valid_q
         [4U])) {
        ++(vlSymsp->__Vcoverage[6306]);
        vlSelf->__Vtogcov__valid_q[4U] = vlSelf->__PVT__valid_q
            [4U];
    }
    if ((vlSelf->__PVT__valid_q[5U] ^ vlSelf->__Vtogcov__valid_q
         [5U])) {
        ++(vlSymsp->__Vcoverage[6307]);
        vlSelf->__Vtogcov__valid_q[5U] = vlSelf->__PVT__valid_q
            [5U];
    }
    if ((vlSelf->__PVT__valid_q[6U] ^ vlSelf->__Vtogcov__valid_q
         [6U])) {
        ++(vlSymsp->__Vcoverage[6308]);
        vlSelf->__Vtogcov__valid_q[6U] = vlSelf->__PVT__valid_q
            [6U];
    }
    if ((vlSelf->__PVT__valid_q[7U] ^ vlSelf->__Vtogcov__valid_q
         [7U])) {
        ++(vlSymsp->__Vcoverage[6309]);
        vlSelf->__Vtogcov__valid_q[7U] = vlSelf->__PVT__valid_q
            [7U];
    }
    if ((1U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6682]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffffeU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (1U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((2U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6683]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffffdU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (2U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((4U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6684]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffffbU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (4U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((8U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6685]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffff7U 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (8U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x10U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6686]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfffefU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x10U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x20U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6687]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfffdfU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x20U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x40U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6688]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfffbfU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x40U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x80U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6689]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfff7fU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x80U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x100U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6690]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffeffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x100U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x200U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6691]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffdffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x200U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x400U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6692]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffbffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x400U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x800U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6693]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xff7ffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x800U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x1000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6694]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfefffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x1000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x2000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6695]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfdfffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x2000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x4000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6696]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfbfffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x4000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x8000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6697]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xf7fffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x8000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x10000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6698]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xeffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x10000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x20000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6699]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xdffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x20000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x40000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6700]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xbffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x40000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x80000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6701]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0x7ffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x80000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((1U & (vlSelf->__PVT__perm_q[0U] ^ vlSelf->__Vtogcov__perm_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6630]);
        vlSelf->__Vtogcov__perm_q[0U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [0U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [0U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[0U] ^ vlSelf->__Vtogcov__perm_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6631]);
        vlSelf->__Vtogcov__perm_q[0U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [0U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [0U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[0U] ^ vlSelf->__Vtogcov__perm_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6632]);
        vlSelf->__Vtogcov__perm_q[0U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [0U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [0U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[1U] ^ vlSelf->__Vtogcov__perm_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6633]);
        vlSelf->__Vtogcov__perm_q[1U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [1U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [1U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[1U] ^ vlSelf->__Vtogcov__perm_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6634]);
        vlSelf->__Vtogcov__perm_q[1U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [1U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [1U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[1U] ^ vlSelf->__Vtogcov__perm_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6635]);
        vlSelf->__Vtogcov__perm_q[1U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [1U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [1U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[2U] ^ vlSelf->__Vtogcov__perm_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6636]);
        vlSelf->__Vtogcov__perm_q[2U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [2U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [2U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[2U] ^ vlSelf->__Vtogcov__perm_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6637]);
        vlSelf->__Vtogcov__perm_q[2U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [2U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [2U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[2U] ^ vlSelf->__Vtogcov__perm_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6638]);
        vlSelf->__Vtogcov__perm_q[2U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [2U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [2U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[3U] ^ vlSelf->__Vtogcov__perm_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6639]);
        vlSelf->__Vtogcov__perm_q[3U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [3U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [3U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[3U] ^ vlSelf->__Vtogcov__perm_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6640]);
        vlSelf->__Vtogcov__perm_q[3U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [3U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [3U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[3U] ^ vlSelf->__Vtogcov__perm_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6641]);
        vlSelf->__Vtogcov__perm_q[3U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [3U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [3U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[4U] ^ vlSelf->__Vtogcov__perm_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6642]);
        vlSelf->__Vtogcov__perm_q[4U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [4U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [4U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[4U] ^ vlSelf->__Vtogcov__perm_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6643]);
        vlSelf->__Vtogcov__perm_q[4U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [4U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [4U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[4U] ^ vlSelf->__Vtogcov__perm_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6644]);
        vlSelf->__Vtogcov__perm_q[4U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [4U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [4U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[5U] ^ vlSelf->__Vtogcov__perm_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6645]);
        vlSelf->__Vtogcov__perm_q[5U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [5U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [5U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[5U] ^ vlSelf->__Vtogcov__perm_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6646]);
        vlSelf->__Vtogcov__perm_q[5U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [5U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [5U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[5U] ^ vlSelf->__Vtogcov__perm_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6647]);
        vlSelf->__Vtogcov__perm_q[5U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [5U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [5U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[6U] ^ vlSelf->__Vtogcov__perm_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6648]);
        vlSelf->__Vtogcov__perm_q[6U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [6U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [6U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[6U] ^ vlSelf->__Vtogcov__perm_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6649]);
        vlSelf->__Vtogcov__perm_q[6U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [6U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [6U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[6U] ^ vlSelf->__Vtogcov__perm_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6650]);
        vlSelf->__Vtogcov__perm_q[6U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [6U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [6U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[7U] ^ vlSelf->__Vtogcov__perm_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6651]);
        vlSelf->__Vtogcov__perm_q[7U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [7U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [7U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[7U] ^ vlSelf->__Vtogcov__perm_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6652]);
        vlSelf->__Vtogcov__perm_q[7U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [7U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [7U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[7U] ^ vlSelf->__Vtogcov__perm_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6653]);
        vlSelf->__Vtogcov__perm_q[7U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [7U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [7U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[0U] ^ vlSelf->__Vtogcov__lru_age_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6654]);
        vlSelf->__Vtogcov__lru_age_q[0U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [0U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [0U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[0U] ^ vlSelf->__Vtogcov__lru_age_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6655]);
        vlSelf->__Vtogcov__lru_age_q[0U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [0U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [0U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[0U] ^ vlSelf->__Vtogcov__lru_age_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6656]);
        vlSelf->__Vtogcov__lru_age_q[0U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [0U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [0U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[1U] ^ vlSelf->__Vtogcov__lru_age_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6657]);
        vlSelf->__Vtogcov__lru_age_q[1U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [1U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [1U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[1U] ^ vlSelf->__Vtogcov__lru_age_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6658]);
        vlSelf->__Vtogcov__lru_age_q[1U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [1U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [1U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[1U] ^ vlSelf->__Vtogcov__lru_age_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6659]);
        vlSelf->__Vtogcov__lru_age_q[1U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [1U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [1U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[2U] ^ vlSelf->__Vtogcov__lru_age_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6660]);
        vlSelf->__Vtogcov__lru_age_q[2U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [2U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [2U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[2U] ^ vlSelf->__Vtogcov__lru_age_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6661]);
        vlSelf->__Vtogcov__lru_age_q[2U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [2U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [2U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[2U] ^ vlSelf->__Vtogcov__lru_age_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6662]);
        vlSelf->__Vtogcov__lru_age_q[2U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [2U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [2U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[3U] ^ vlSelf->__Vtogcov__lru_age_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6663]);
        vlSelf->__Vtogcov__lru_age_q[3U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [3U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [3U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[3U] ^ vlSelf->__Vtogcov__lru_age_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6664]);
        vlSelf->__Vtogcov__lru_age_q[3U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [3U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [3U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[3U] ^ vlSelf->__Vtogcov__lru_age_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6665]);
        vlSelf->__Vtogcov__lru_age_q[3U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [3U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [3U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[4U] ^ vlSelf->__Vtogcov__lru_age_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6666]);
        vlSelf->__Vtogcov__lru_age_q[4U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [4U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [4U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[4U] ^ vlSelf->__Vtogcov__lru_age_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6667]);
        vlSelf->__Vtogcov__lru_age_q[4U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [4U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [4U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[4U] ^ vlSelf->__Vtogcov__lru_age_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6668]);
        vlSelf->__Vtogcov__lru_age_q[4U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [4U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [4U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[5U] ^ vlSelf->__Vtogcov__lru_age_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6669]);
        vlSelf->__Vtogcov__lru_age_q[5U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [5U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [5U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[5U] ^ vlSelf->__Vtogcov__lru_age_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6670]);
        vlSelf->__Vtogcov__lru_age_q[5U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [5U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [5U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[5U] ^ vlSelf->__Vtogcov__lru_age_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6671]);
        vlSelf->__Vtogcov__lru_age_q[5U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [5U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [5U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[6U] ^ vlSelf->__Vtogcov__lru_age_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6672]);
        vlSelf->__Vtogcov__lru_age_q[6U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [6U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [6U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[6U] ^ vlSelf->__Vtogcov__lru_age_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6673]);
        vlSelf->__Vtogcov__lru_age_q[6U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [6U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [6U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[6U] ^ vlSelf->__Vtogcov__lru_age_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6674]);
        vlSelf->__Vtogcov__lru_age_q[6U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [6U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [6U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[7U] ^ vlSelf->__Vtogcov__lru_age_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6675]);
        vlSelf->__Vtogcov__lru_age_q[7U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [7U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [7U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[7U] ^ vlSelf->__Vtogcov__lru_age_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6676]);
        vlSelf->__Vtogcov__lru_age_q[7U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [7U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [7U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[7U] ^ vlSelf->__Vtogcov__lru_age_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6677]);
        vlSelf->__Vtogcov__lru_age_q[7U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [7U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [7U]));
    }
    if ((1U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6705]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (1U & vlSelf->__PVT__hit_count_q));
    }
    if ((2U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6706]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (2U & vlSelf->__PVT__hit_count_q));
    }
    if ((4U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6707]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (4U & vlSelf->__PVT__hit_count_q));
    }
    if ((8U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6708]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (8U & vlSelf->__PVT__hit_count_q));
    }
    if ((0x10U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6709]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x20U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6710]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x40U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6711]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x80U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6712]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x100U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6713]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x200U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6714]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x400U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6715]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x800U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6716]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x1000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6717]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x2000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6718]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x4000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6719]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x8000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6720]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x10000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6721]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x20000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6722]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x40000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6723]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x80000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6724]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x100000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6725]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x200000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6726]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x400000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6727]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x800000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6728]);
        vlSelf->__Vtogcov__hit_count_q = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x1000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6729]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x2000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6730]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x4000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6731]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x8000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6732]);
        vlSelf->__Vtogcov__hit_count_q = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x10000000U & (vlSelf->__PVT__hit_count_q 
                        ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6733]);
        vlSelf->__Vtogcov__hit_count_q = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x20000000U & (vlSelf->__PVT__hit_count_q 
                        ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6734]);
        vlSelf->__Vtogcov__hit_count_q = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x40000000U & (vlSelf->__PVT__hit_count_q 
                        ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6735]);
        vlSelf->__Vtogcov__hit_count_q = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if (((vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6736]);
        vlSelf->__Vtogcov__hit_count_q = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((1U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6737]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (1U & vlSelf->miss_count_q));
    }
    if ((2U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6738]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (2U & vlSelf->miss_count_q));
    }
    if ((4U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6739]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (4U & vlSelf->miss_count_q));
    }
    if ((8U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6740]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (8U & vlSelf->miss_count_q));
    }
    if ((0x10U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6741]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6742]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6743]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6744]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6745]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6746]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6747]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6748]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6749]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6750]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6751]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6752]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6753]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6754]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6755]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6756]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6757]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6758]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6759]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6760]);
        vlSelf->__Vtogcov__miss_count_q = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6761]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6762]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6763]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6764]);
        vlSelf->__Vtogcov__miss_count_q = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6765]);
        vlSelf->__Vtogcov__miss_count_q = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6766]);
        vlSelf->__Vtogcov__miss_count_q = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6767]);
        vlSelf->__Vtogcov__miss_count_q = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000000U 
                                              & vlSelf->miss_count_q));
    }
    if (((vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6768]);
        vlSelf->__Vtogcov__miss_count_q = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((1U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6769]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffffeU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (1U & vlSelf->evict_count_q));
    }
    if ((2U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6770]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffffdU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (2U & vlSelf->evict_count_q));
    }
    if ((4U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6771]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffffbU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (4U & vlSelf->evict_count_q));
    }
    if ((8U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6772]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffff7U 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (8U & vlSelf->evict_count_q));
    }
    if ((0x10U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6773]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffffefU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x10U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x20U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6774]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffffdfU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x20U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x40U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6775]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffffbfU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x40U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x80U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6776]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffff7fU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x80U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x100U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6777]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffeffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x100U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x200U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6778]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffdffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x200U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x400U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6779]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffbffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x400U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x800U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6780]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffff7ffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x800U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x1000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6781]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffefffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x1000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x2000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6782]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffdfffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x2000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x4000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6783]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffbfffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x4000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x8000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6784]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffff7fffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x8000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x10000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6785]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffeffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x10000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x20000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6786]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffdffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x20000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x40000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6787]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffbffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x40000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x80000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6788]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfff7ffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x80000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x100000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6789]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffefffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x100000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x200000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6790]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffdfffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x200000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x400000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6791]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffbfffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x400000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x800000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6792]);
        vlSelf->__Vtogcov__evict_count_q = ((0xff7fffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x800000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x1000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6793]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfeffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x1000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x2000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6794]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfdffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x2000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x4000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6795]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfbffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x4000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x8000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__Vtogcov__evict_count_q = ((0xf7ffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x8000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x10000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6797]);
        vlSelf->__Vtogcov__evict_count_q = ((0xefffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x10000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x20000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6798]);
        vlSelf->__Vtogcov__evict_count_q = ((0xdfffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x20000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x40000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6799]);
        vlSelf->__Vtogcov__evict_count_q = ((0xbfffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x40000000U 
                                               & vlSelf->evict_count_q));
    }
    if (((vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6800]);
        vlSelf->__Vtogcov__evict_count_q = ((0x7fffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x80000000U 
                                               & vlSelf->evict_count_q));
    }
    vlSelf->__PVT__hit_idx = 0U;
    if (((vlSelf->__PVT__valid_q[0U] & (0U != vlSelf->__PVT__perm_q
                                        [0U])) & (vlSelf->__PVT__vpn_q
                                                  [0U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 0U;
    }
    if (((vlSelf->__PVT__valid_q[1U] & (0U != vlSelf->__PVT__perm_q
                                        [1U])) & (vlSelf->__PVT__vpn_q
                                                  [1U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 1U;
    }
    if (((vlSelf->__PVT__valid_q[2U] & (0U != vlSelf->__PVT__perm_q
                                        [2U])) & (vlSelf->__PVT__vpn_q
                                                  [2U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 2U;
    }
    if (((vlSelf->__PVT__valid_q[3U] & (0U != vlSelf->__PVT__perm_q
                                        [3U])) & (vlSelf->__PVT__vpn_q
                                                  [3U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 3U;
    }
    if (((vlSelf->__PVT__valid_q[4U] & (0U != vlSelf->__PVT__perm_q
                                        [4U])) & (vlSelf->__PVT__vpn_q
                                                  [4U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 4U;
    }
    if (((vlSelf->__PVT__valid_q[5U] & (0U != vlSelf->__PVT__perm_q
                                        [5U])) & (vlSelf->__PVT__vpn_q
                                                  [5U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 5U;
    }
    vlSelf->__PVT__victim_idx = 0U;
    if ((7U == vlSelf->__PVT__lru_age_q[0U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 0U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[1U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 1U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[2U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 2U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[3U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 3U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[4U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 4U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[5U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 5U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[6U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 6U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[7U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 7U;
    }
    vlSelf->__PVT__refill_idx = vlSelf->__PVT__victim_idx;
    if ((vlSelf->__PVT__valid_q[0U] & (0U == vlSelf->__PVT__vpn_q
                                       [0U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 0U;
    }
    if ((vlSelf->__PVT__valid_q[1U] & (0U == vlSelf->__PVT__vpn_q
                                       [1U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 1U;
    }
    if ((vlSelf->__PVT__valid_q[2U] & (0U == vlSelf->__PVT__vpn_q
                                       [2U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 2U;
    }
    if ((vlSelf->__PVT__valid_q[3U] & (0U == vlSelf->__PVT__vpn_q
                                       [3U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 3U;
    }
    if ((vlSelf->__PVT__valid_q[4U] & (0U == vlSelf->__PVT__vpn_q
                                       [4U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 4U;
    }
    if ((vlSelf->__PVT__valid_q[5U] & (0U == vlSelf->__PVT__vpn_q
                                       [5U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 5U;
    }
    if ((vlSelf->__PVT__valid_q[6U] & (0U == vlSelf->__PVT__vpn_q
                                       [6U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 6U;
    }
    if ((vlSelf->__PVT__valid_q[7U] & (0U == vlSelf->__PVT__vpn_q
                                       [7U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 7U;
    }
    if ((1U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6310]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6311]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6312]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6313]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6314]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6315]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6316]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6317]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6318]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6319]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6320]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6321]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6322]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6323]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6324]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6325]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6326]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6327]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6328]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6329]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6330]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6331]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6332]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6333]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6334]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6335]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6336]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6337]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6338]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6339]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6340]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6341]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6342]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6343]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6344]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6345]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6346]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6347]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6348]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6349]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6350]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6351]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6352]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6353]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6354]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6355]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6356]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6357]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6358]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6359]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6360]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6361]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6362]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6363]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6364]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6365]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6366]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6367]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6368]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6369]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6370]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6371]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6372]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6373]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6374]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6375]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6376]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6377]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6378]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6379]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6380]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6381]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6382]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6383]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6384]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6385]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6386]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6387]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6388]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6389]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6390]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6391]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6392]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6393]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6394]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6395]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6396]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6397]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6398]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6399]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6400]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6401]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6402]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6403]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6404]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6405]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6406]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6407]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6408]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6409]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6410]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6411]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6412]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6413]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6414]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6415]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6416]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6417]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6418]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6419]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6420]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6421]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6422]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6423]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6424]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6425]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6426]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6427]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6428]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6429]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6430]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6431]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6432]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6433]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6434]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6435]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6436]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6437]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6438]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6439]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6440]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6441]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6442]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6443]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6444]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6445]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6446]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6447]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6448]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6449]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6450]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6451]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6452]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6453]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6454]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6455]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6456]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6457]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6458]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6459]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6460]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6461]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6462]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6463]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6464]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6465]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6466]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6467]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6468]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6469]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6470]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6471]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6472]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6473]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6474]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6475]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6476]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6477]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6478]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6479]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6480]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6481]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6482]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6483]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6484]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6485]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6486]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6487]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6488]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6489]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6490]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6491]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6492]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6493]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6494]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6495]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6496]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6497]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6498]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6499]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6500]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6501]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6502]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6503]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6504]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6505]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6506]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6507]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6508]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6509]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6510]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6511]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6512]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6513]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6514]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6515]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6516]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6517]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6518]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6519]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6520]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6521]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6522]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6523]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6524]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6525]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6526]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6527]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6528]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6529]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6530]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6531]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6532]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6533]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6534]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6535]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6536]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6537]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6538]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6539]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6540]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6541]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6542]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6543]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6544]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6545]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6546]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6547]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6548]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6549]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6550]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6551]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6552]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6553]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6554]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6555]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6556]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6557]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6558]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6559]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6560]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6561]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6562]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6563]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6564]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6565]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6566]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6567]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6568]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6569]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6570]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6571]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6572]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6573]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6574]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6575]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6576]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6577]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6578]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6579]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6580]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6581]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6582]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6583]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6584]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6585]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6586]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6587]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6588]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6589]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6590]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6591]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6592]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6593]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6594]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6595]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6596]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6597]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6598]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6599]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6600]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6601]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6602]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6603]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6604]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6605]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6606]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6607]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6608]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6609]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6610]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6611]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6612]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6613]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6614]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6615]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6616]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6617]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6618]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6619]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6620]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6621]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6622]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6623]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6624]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6625]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6626]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6627]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6628]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6629]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    vlSelf->__PVT__pte_word = ((0x40U > vlSelf->__PVT__miss_vpn_q)
                                ? vlSelf->__PVT__pt_mem
                               [(0x3fU & vlSelf->__PVT__miss_vpn_q)]
                                : (0xfU | (vlSelf->__PVT__miss_vpn_q 
                                           << 0xcU)));
    vlSelf->__PVT__hit_ppn = 0U;
    if (((vlSelf->__PVT__valid_q[0U] & (0U != vlSelf->__PVT__perm_q
                                        [0U])) & (vlSelf->__PVT__vpn_q
                                                  [0U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [0U];
    }
    if (((vlSelf->__PVT__valid_q[1U] & (0U != vlSelf->__PVT__perm_q
                                        [1U])) & (vlSelf->__PVT__vpn_q
                                                  [1U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [1U];
    }
    if (((vlSelf->__PVT__valid_q[2U] & (0U != vlSelf->__PVT__perm_q
                                        [2U])) & (vlSelf->__PVT__vpn_q
                                                  [2U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [2U];
    }
    if (((vlSelf->__PVT__valid_q[3U] & (0U != vlSelf->__PVT__perm_q
                                        [3U])) & (vlSelf->__PVT__vpn_q
                                                  [3U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [3U];
    }
    if (((vlSelf->__PVT__valid_q[4U] & (0U != vlSelf->__PVT__perm_q
                                        [4U])) & (vlSelf->__PVT__vpn_q
                                                  [4U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [4U];
    }
    if (((vlSelf->__PVT__valid_q[5U] & (0U != vlSelf->__PVT__perm_q
                                        [5U])) & (vlSelf->__PVT__vpn_q
                                                  [5U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [5U];
    }
    if (((vlSelf->__PVT__valid_q[6U] & (0U != vlSelf->__PVT__perm_q
                                        [6U])) & (vlSelf->__PVT__vpn_q
                                                  [6U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 6U;
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [6U];
    }
    vlSelf->__PVT__hit_found = 0U;
    if (((vlSelf->__PVT__valid_q[0U] & (0U != vlSelf->__PVT__perm_q
                                        [0U])) & (vlSelf->__PVT__vpn_q
                                                  [0U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[1U] & (0U != vlSelf->__PVT__perm_q
                                        [1U])) & (vlSelf->__PVT__vpn_q
                                                  [1U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[2U] & (0U != vlSelf->__PVT__perm_q
                                        [2U])) & (vlSelf->__PVT__vpn_q
                                                  [2U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[3U] & (0U != vlSelf->__PVT__perm_q
                                        [3U])) & (vlSelf->__PVT__vpn_q
                                                  [3U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[4U] & (0U != vlSelf->__PVT__perm_q
                                        [4U])) & (vlSelf->__PVT__vpn_q
                                                  [4U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[5U] & (0U != vlSelf->__PVT__perm_q
                                        [5U])) & (vlSelf->__PVT__vpn_q
                                                  [5U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[6U] & (0U != vlSelf->__PVT__perm_q
                                        [6U])) & (vlSelf->__PVT__vpn_q
                                                  [6U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[7U] & (0U != vlSelf->__PVT__perm_q
                                        [7U])) & (vlSelf->__PVT__vpn_q
                                                  [7U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 7U;
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [7U];
        vlSelf->__PVT__hit_found = 1U;
    }
    if ((1U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6802]);
        vlSelf->__Vtogcov__hit_idx = ((6U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (1U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6803]);
        vlSelf->__Vtogcov__hit_idx = ((5U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (2U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6804]);
        vlSelf->__Vtogcov__hit_idx = ((3U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (4U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6833]);
        vlSelf->__Vtogcov__refill_idx = ((6U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (1U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6834]);
        vlSelf->__Vtogcov__refill_idx = ((5U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (2U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6835]);
        vlSelf->__Vtogcov__refill_idx = ((3U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (4U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6830]);
        vlSelf->__Vtogcov__victim_idx = ((6U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (1U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6831]);
        vlSelf->__Vtogcov__victim_idx = ((5U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (2U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6832]);
        vlSelf->__Vtogcov__victim_idx = ((3U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (4U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((1U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6843]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (1U & vlSelf->__PVT__pte_word));
    }
    if ((2U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6844]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (2U & vlSelf->__PVT__pte_word));
    }
    if ((4U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6845]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (4U & vlSelf->__PVT__pte_word));
    }
    if ((8U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6846]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (8U & vlSelf->__PVT__pte_word));
    }
    if ((0x10U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6847]);
        vlSelf->__Vtogcov__pte_word = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x10U & vlSelf->__PVT__pte_word));
    }
    if ((0x20U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6848]);
        vlSelf->__Vtogcov__pte_word = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x20U & vlSelf->__PVT__pte_word));
    }
    if ((0x40U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6849]);
        vlSelf->__Vtogcov__pte_word = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x40U & vlSelf->__PVT__pte_word));
    }
    if ((0x80U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6850]);
        vlSelf->__Vtogcov__pte_word = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x80U & vlSelf->__PVT__pte_word));
    }
    if ((0x100U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6851]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x100U & vlSelf->__PVT__pte_word));
    }
    if ((0x200U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6852]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x200U & vlSelf->__PVT__pte_word));
    }
    if ((0x400U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6853]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x400U & vlSelf->__PVT__pte_word));
    }
    if ((0x800U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6854]);
        vlSelf->__Vtogcov__pte_word = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x800U & vlSelf->__PVT__pte_word));
    }
    if ((0x1000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6855]);
        vlSelf->__Vtogcov__pte_word = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x1000U & vlSelf->__PVT__pte_word));
    }
    if ((0x2000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6856]);
        vlSelf->__Vtogcov__pte_word = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x2000U & vlSelf->__PVT__pte_word));
    }
    if ((0x4000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6857]);
        vlSelf->__Vtogcov__pte_word = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x4000U & vlSelf->__PVT__pte_word));
    }
    if ((0x8000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6858]);
        vlSelf->__Vtogcov__pte_word = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x8000U & vlSelf->__PVT__pte_word));
    }
    if ((0x10000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6859]);
        vlSelf->__Vtogcov__pte_word = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x10000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x20000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6860]);
        vlSelf->__Vtogcov__pte_word = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x20000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x40000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6861]);
        vlSelf->__Vtogcov__pte_word = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x40000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x80000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6862]);
        vlSelf->__Vtogcov__pte_word = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x80000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x100000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6863]);
        vlSelf->__Vtogcov__pte_word = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x100000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x200000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6864]);
        vlSelf->__Vtogcov__pte_word = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x200000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x400000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6865]);
        vlSelf->__Vtogcov__pte_word = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x400000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x800000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6866]);
        vlSelf->__Vtogcov__pte_word = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x800000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x1000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6867]);
        vlSelf->__Vtogcov__pte_word = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x1000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x2000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6868]);
        vlSelf->__Vtogcov__pte_word = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x2000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x4000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6869]);
        vlSelf->__Vtogcov__pte_word = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x4000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x8000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6870]);
        vlSelf->__Vtogcov__pte_word = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x8000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x10000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6871]);
        vlSelf->__Vtogcov__pte_word = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x10000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x20000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6872]);
        vlSelf->__Vtogcov__pte_word = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x20000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x40000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6873]);
        vlSelf->__Vtogcov__pte_word = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x40000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if (((vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6874]);
        vlSelf->__Vtogcov__pte_word = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x80000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    vlSelf->__PVT__pte_ok = (vlSelf->__PVT__pte_word 
                             & (0U != (7U & (vlSelf->__PVT__pte_word 
                                             >> 1U))));
    if ((1U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6805]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffeU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (1U & vlSelf->__PVT__hit_ppn));
    }
    if ((2U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6806]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffdU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (2U & vlSelf->__PVT__hit_ppn));
    }
    if ((4U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6807]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffbU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (4U & vlSelf->__PVT__hit_ppn));
    }
    if ((8U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6808]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffff7U & vlSelf->__Vtogcov__hit_ppn) 
                                      | (8U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x10U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6809]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffefU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x10U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x20U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffdfU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x20U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x40U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6811]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffbfU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x40U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x80U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6812]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfff7fU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x80U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x100U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6813]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffeffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x100U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x200U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6814]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffdffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x200U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x400U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6815]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffbffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x400U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x800U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6816]);
        vlSelf->__Vtogcov__hit_ppn = ((0xff7ffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x800U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x1000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6817]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfefffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x1000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x2000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6818]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfdfffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x2000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x4000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6819]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfbfffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x4000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x8000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6820]);
        vlSelf->__Vtogcov__hit_ppn = ((0xf7fffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x8000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x10000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6821]);
        vlSelf->__Vtogcov__hit_ppn = ((0xeffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x10000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x20000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6822]);
        vlSelf->__Vtogcov__hit_ppn = ((0xdffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x20000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x40000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6823]);
        vlSelf->__Vtogcov__hit_ppn = ((0xbffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x40000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x80000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6824]);
        vlSelf->__Vtogcov__hit_ppn = ((0x7ffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x80000U & vlSelf->__PVT__hit_ppn));
    }
    if (((IData)(vlSelf->__PVT__hit_found) ^ (IData)(vlSelf->__Vtogcov__hit_found))) {
        ++(vlSymsp->__Vcoverage[6801]);
        vlSelf->__Vtogcov__hit_found = vlSelf->__PVT__hit_found;
    }
    if ((((1U == (IData)(vlSelf->__PVT__state_q)) & 
          (0U == (IData)(vlSelf->__PVT__walk_cnt_q))) 
         & (IData)(vlSelf->__PVT__pte_ok))) {
        ++(vlSymsp->__Vcoverage[6885]);
    }
    if (((IData)(vlSelf->__PVT__pte_ok) ^ (IData)(vlSelf->__Vtogcov__pte_ok))) {
        ++(vlSymsp->__Vcoverage[6875]);
        vlSelf->__Vtogcov__pte_ok = vlSelf->__PVT__pte_ok;
    }
}

VL_ATTR_COLD void Vtb_core_tlb___stl_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0(Vtb_core_tlb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_tlb___stl_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0\n"); );
    // Body
    if ((7U != vlSelf->__PVT__lru_age_q[7U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[2U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[1U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[6U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[0U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[5U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[3U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((7U != vlSelf->__PVT__lru_age_q[4U])) {
        ++(vlSymsp->__Vcoverage[6837]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[5U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [5U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[4U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [4U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[3U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [3U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[2U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [2U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[1U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [1U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[0U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [0U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[6U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [6U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[7U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [7U]))))) {
        ++(vlSymsp->__Vcoverage[6840]);
    }
    if (((IData)(vlSelf->__PVT__just_refilled_q) ^ (IData)(vlSelf->__Vtogcov__just_refilled_q))) {
        ++(vlSymsp->__Vcoverage[6704]);
        vlSelf->__Vtogcov__just_refilled_q = vlSelf->__PVT__just_refilled_q;
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[3U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [3U])) 
                  & (vlSelf->__PVT__vpn_q[3U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[2U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [2U])) 
                  & (vlSelf->__PVT__vpn_q[2U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[4U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [4U])) 
                  & (vlSelf->__PVT__vpn_q[4U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[7U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [7U])) 
                  & (vlSelf->__PVT__vpn_q[7U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[0U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [0U])) 
                  & (vlSelf->__PVT__vpn_q[0U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[5U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [5U])) 
                  & (vlSelf->__PVT__vpn_q[5U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[1U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [1U])) 
                  & (vlSelf->__PVT__vpn_q[1U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[6U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [6U])) 
                  & (vlSelf->__PVT__vpn_q[6U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6826]);
    }
    if ((1U & ((IData)(vlSelf->__PVT__state_q) ^ (IData)(vlSelf->__Vtogcov__state_q)))) {
        ++(vlSymsp->__Vcoverage[6680]);
        vlSelf->__Vtogcov__state_q = ((2U & (IData)(vlSelf->__Vtogcov__state_q)) 
                                      | (1U & (IData)(vlSelf->__PVT__state_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__state_q) ^ (IData)(vlSelf->__Vtogcov__state_q)))) {
        ++(vlSymsp->__Vcoverage[6681]);
        vlSelf->__Vtogcov__state_q = ((1U & (IData)(vlSelf->__Vtogcov__state_q)) 
                                      | (2U & (IData)(vlSelf->__PVT__state_q)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__walk_cnt_q) ^ (IData)(vlSelf->__Vtogcov__walk_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[6702]);
        vlSelf->__Vtogcov__walk_cnt_q = ((2U & (IData)(vlSelf->__Vtogcov__walk_cnt_q)) 
                                         | (1U & (IData)(vlSelf->__PVT__walk_cnt_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__walk_cnt_q) ^ (IData)(vlSelf->__Vtogcov__walk_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[6703]);
        vlSelf->__Vtogcov__walk_cnt_q = ((1U & (IData)(vlSelf->__Vtogcov__walk_cnt_q)) 
                                         | (2U & (IData)(vlSelf->__PVT__walk_cnt_q)));
    }
    if ((vlSelf->__PVT__valid_q[0U] ^ vlSelf->__Vtogcov__valid_q
         [0U])) {
        ++(vlSymsp->__Vcoverage[6302]);
        vlSelf->__Vtogcov__valid_q[0U] = vlSelf->__PVT__valid_q
            [0U];
    }
    if ((vlSelf->__PVT__valid_q[1U] ^ vlSelf->__Vtogcov__valid_q
         [1U])) {
        ++(vlSymsp->__Vcoverage[6303]);
        vlSelf->__Vtogcov__valid_q[1U] = vlSelf->__PVT__valid_q
            [1U];
    }
    if ((vlSelf->__PVT__valid_q[2U] ^ vlSelf->__Vtogcov__valid_q
         [2U])) {
        ++(vlSymsp->__Vcoverage[6304]);
        vlSelf->__Vtogcov__valid_q[2U] = vlSelf->__PVT__valid_q
            [2U];
    }
    if ((vlSelf->__PVT__valid_q[3U] ^ vlSelf->__Vtogcov__valid_q
         [3U])) {
        ++(vlSymsp->__Vcoverage[6305]);
        vlSelf->__Vtogcov__valid_q[3U] = vlSelf->__PVT__valid_q
            [3U];
    }
    if ((vlSelf->__PVT__valid_q[4U] ^ vlSelf->__Vtogcov__valid_q
         [4U])) {
        ++(vlSymsp->__Vcoverage[6306]);
        vlSelf->__Vtogcov__valid_q[4U] = vlSelf->__PVT__valid_q
            [4U];
    }
    if ((vlSelf->__PVT__valid_q[5U] ^ vlSelf->__Vtogcov__valid_q
         [5U])) {
        ++(vlSymsp->__Vcoverage[6307]);
        vlSelf->__Vtogcov__valid_q[5U] = vlSelf->__PVT__valid_q
            [5U];
    }
    if ((vlSelf->__PVT__valid_q[6U] ^ vlSelf->__Vtogcov__valid_q
         [6U])) {
        ++(vlSymsp->__Vcoverage[6308]);
        vlSelf->__Vtogcov__valid_q[6U] = vlSelf->__PVT__valid_q
            [6U];
    }
    if ((vlSelf->__PVT__valid_q[7U] ^ vlSelf->__Vtogcov__valid_q
         [7U])) {
        ++(vlSymsp->__Vcoverage[6309]);
        vlSelf->__Vtogcov__valid_q[7U] = vlSelf->__PVT__valid_q
            [7U];
    }
    if ((1U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6682]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffffeU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (1U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((2U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6683]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffffdU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (2U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((4U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6684]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffffbU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (4U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((8U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6685]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffff7U 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (8U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x10U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6686]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfffefU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x10U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x20U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6687]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfffdfU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x20U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x40U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6688]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfffbfU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x40U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x80U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6689]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfff7fU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x80U & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x100U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6690]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffeffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x100U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x200U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6691]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffdffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x200U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x400U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6692]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xffbffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x400U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x800U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6693]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xff7ffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x800U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x1000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6694]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfefffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x1000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x2000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6695]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfdfffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x2000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x4000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6696]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xfbfffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x4000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x8000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6697]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xf7fffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x8000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x10000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6698]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xeffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x10000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x20000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6699]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xdffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x20000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x40000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6700]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0xbffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x40000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((0x80000U & (vlSelf->__PVT__miss_vpn_q ^ vlSelf->__Vtogcov__miss_vpn_q))) {
        ++(vlSymsp->__Vcoverage[6701]);
        vlSelf->__Vtogcov__miss_vpn_q = ((0x7ffffU 
                                          & vlSelf->__Vtogcov__miss_vpn_q) 
                                         | (0x80000U 
                                            & vlSelf->__PVT__miss_vpn_q));
    }
    if ((1U & (vlSelf->__PVT__perm_q[0U] ^ vlSelf->__Vtogcov__perm_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6630]);
        vlSelf->__Vtogcov__perm_q[0U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [0U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [0U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[0U] ^ vlSelf->__Vtogcov__perm_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6631]);
        vlSelf->__Vtogcov__perm_q[0U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [0U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [0U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[0U] ^ vlSelf->__Vtogcov__perm_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6632]);
        vlSelf->__Vtogcov__perm_q[0U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [0U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [0U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[1U] ^ vlSelf->__Vtogcov__perm_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6633]);
        vlSelf->__Vtogcov__perm_q[1U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [1U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [1U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[1U] ^ vlSelf->__Vtogcov__perm_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6634]);
        vlSelf->__Vtogcov__perm_q[1U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [1U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [1U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[1U] ^ vlSelf->__Vtogcov__perm_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6635]);
        vlSelf->__Vtogcov__perm_q[1U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [1U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [1U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[2U] ^ vlSelf->__Vtogcov__perm_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6636]);
        vlSelf->__Vtogcov__perm_q[2U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [2U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [2U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[2U] ^ vlSelf->__Vtogcov__perm_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6637]);
        vlSelf->__Vtogcov__perm_q[2U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [2U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [2U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[2U] ^ vlSelf->__Vtogcov__perm_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6638]);
        vlSelf->__Vtogcov__perm_q[2U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [2U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [2U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[3U] ^ vlSelf->__Vtogcov__perm_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6639]);
        vlSelf->__Vtogcov__perm_q[3U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [3U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [3U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[3U] ^ vlSelf->__Vtogcov__perm_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6640]);
        vlSelf->__Vtogcov__perm_q[3U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [3U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [3U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[3U] ^ vlSelf->__Vtogcov__perm_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6641]);
        vlSelf->__Vtogcov__perm_q[3U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [3U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [3U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[4U] ^ vlSelf->__Vtogcov__perm_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6642]);
        vlSelf->__Vtogcov__perm_q[4U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [4U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [4U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[4U] ^ vlSelf->__Vtogcov__perm_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6643]);
        vlSelf->__Vtogcov__perm_q[4U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [4U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [4U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[4U] ^ vlSelf->__Vtogcov__perm_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6644]);
        vlSelf->__Vtogcov__perm_q[4U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [4U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [4U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[5U] ^ vlSelf->__Vtogcov__perm_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6645]);
        vlSelf->__Vtogcov__perm_q[5U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [5U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [5U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[5U] ^ vlSelf->__Vtogcov__perm_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6646]);
        vlSelf->__Vtogcov__perm_q[5U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [5U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [5U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[5U] ^ vlSelf->__Vtogcov__perm_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6647]);
        vlSelf->__Vtogcov__perm_q[5U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [5U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [5U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[6U] ^ vlSelf->__Vtogcov__perm_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6648]);
        vlSelf->__Vtogcov__perm_q[6U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [6U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [6U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[6U] ^ vlSelf->__Vtogcov__perm_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6649]);
        vlSelf->__Vtogcov__perm_q[6U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [6U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [6U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[6U] ^ vlSelf->__Vtogcov__perm_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6650]);
        vlSelf->__Vtogcov__perm_q[6U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [6U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [6U]));
    }
    if ((1U & (vlSelf->__PVT__perm_q[7U] ^ vlSelf->__Vtogcov__perm_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6651]);
        vlSelf->__Vtogcov__perm_q[7U] = ((6U & vlSelf->__Vtogcov__perm_q
                                          [7U]) | (1U 
                                                   & vlSelf->__PVT__perm_q
                                                   [7U]));
    }
    if ((2U & (vlSelf->__PVT__perm_q[7U] ^ vlSelf->__Vtogcov__perm_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6652]);
        vlSelf->__Vtogcov__perm_q[7U] = ((5U & vlSelf->__Vtogcov__perm_q
                                          [7U]) | (2U 
                                                   & vlSelf->__PVT__perm_q
                                                   [7U]));
    }
    if ((4U & (vlSelf->__PVT__perm_q[7U] ^ vlSelf->__Vtogcov__perm_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6653]);
        vlSelf->__Vtogcov__perm_q[7U] = ((3U & vlSelf->__Vtogcov__perm_q
                                          [7U]) | (4U 
                                                   & vlSelf->__PVT__perm_q
                                                   [7U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[0U] ^ vlSelf->__Vtogcov__lru_age_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6654]);
        vlSelf->__Vtogcov__lru_age_q[0U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [0U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [0U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[0U] ^ vlSelf->__Vtogcov__lru_age_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6655]);
        vlSelf->__Vtogcov__lru_age_q[0U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [0U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [0U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[0U] ^ vlSelf->__Vtogcov__lru_age_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6656]);
        vlSelf->__Vtogcov__lru_age_q[0U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [0U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [0U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[1U] ^ vlSelf->__Vtogcov__lru_age_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6657]);
        vlSelf->__Vtogcov__lru_age_q[1U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [1U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [1U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[1U] ^ vlSelf->__Vtogcov__lru_age_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6658]);
        vlSelf->__Vtogcov__lru_age_q[1U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [1U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [1U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[1U] ^ vlSelf->__Vtogcov__lru_age_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6659]);
        vlSelf->__Vtogcov__lru_age_q[1U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [1U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [1U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[2U] ^ vlSelf->__Vtogcov__lru_age_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6660]);
        vlSelf->__Vtogcov__lru_age_q[2U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [2U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [2U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[2U] ^ vlSelf->__Vtogcov__lru_age_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6661]);
        vlSelf->__Vtogcov__lru_age_q[2U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [2U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [2U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[2U] ^ vlSelf->__Vtogcov__lru_age_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6662]);
        vlSelf->__Vtogcov__lru_age_q[2U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [2U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [2U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[3U] ^ vlSelf->__Vtogcov__lru_age_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6663]);
        vlSelf->__Vtogcov__lru_age_q[3U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [3U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [3U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[3U] ^ vlSelf->__Vtogcov__lru_age_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6664]);
        vlSelf->__Vtogcov__lru_age_q[3U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [3U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [3U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[3U] ^ vlSelf->__Vtogcov__lru_age_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6665]);
        vlSelf->__Vtogcov__lru_age_q[3U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [3U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [3U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[4U] ^ vlSelf->__Vtogcov__lru_age_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6666]);
        vlSelf->__Vtogcov__lru_age_q[4U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [4U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [4U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[4U] ^ vlSelf->__Vtogcov__lru_age_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6667]);
        vlSelf->__Vtogcov__lru_age_q[4U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [4U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [4U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[4U] ^ vlSelf->__Vtogcov__lru_age_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6668]);
        vlSelf->__Vtogcov__lru_age_q[4U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [4U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [4U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[5U] ^ vlSelf->__Vtogcov__lru_age_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6669]);
        vlSelf->__Vtogcov__lru_age_q[5U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [5U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [5U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[5U] ^ vlSelf->__Vtogcov__lru_age_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6670]);
        vlSelf->__Vtogcov__lru_age_q[5U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [5U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [5U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[5U] ^ vlSelf->__Vtogcov__lru_age_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6671]);
        vlSelf->__Vtogcov__lru_age_q[5U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [5U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [5U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[6U] ^ vlSelf->__Vtogcov__lru_age_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6672]);
        vlSelf->__Vtogcov__lru_age_q[6U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [6U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [6U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[6U] ^ vlSelf->__Vtogcov__lru_age_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6673]);
        vlSelf->__Vtogcov__lru_age_q[6U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [6U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [6U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[6U] ^ vlSelf->__Vtogcov__lru_age_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6674]);
        vlSelf->__Vtogcov__lru_age_q[6U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [6U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [6U]));
    }
    if ((1U & (vlSelf->__PVT__lru_age_q[7U] ^ vlSelf->__Vtogcov__lru_age_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6675]);
        vlSelf->__Vtogcov__lru_age_q[7U] = ((6U & vlSelf->__Vtogcov__lru_age_q
                                             [7U]) 
                                            | (1U & 
                                               vlSelf->__PVT__lru_age_q
                                               [7U]));
    }
    if ((2U & (vlSelf->__PVT__lru_age_q[7U] ^ vlSelf->__Vtogcov__lru_age_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6676]);
        vlSelf->__Vtogcov__lru_age_q[7U] = ((5U & vlSelf->__Vtogcov__lru_age_q
                                             [7U]) 
                                            | (2U & 
                                               vlSelf->__PVT__lru_age_q
                                               [7U]));
    }
    if ((4U & (vlSelf->__PVT__lru_age_q[7U] ^ vlSelf->__Vtogcov__lru_age_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6677]);
        vlSelf->__Vtogcov__lru_age_q[7U] = ((3U & vlSelf->__Vtogcov__lru_age_q
                                             [7U]) 
                                            | (4U & 
                                               vlSelf->__PVT__lru_age_q
                                               [7U]));
    }
    if ((1U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6705]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (1U & vlSelf->__PVT__hit_count_q));
    }
    if ((2U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6706]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (2U & vlSelf->__PVT__hit_count_q));
    }
    if ((4U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6707]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (4U & vlSelf->__PVT__hit_count_q));
    }
    if ((8U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6708]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (8U & vlSelf->__PVT__hit_count_q));
    }
    if ((0x10U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6709]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x20U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6710]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x40U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6711]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x80U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6712]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x100U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6713]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x200U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6714]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x400U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6715]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x800U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6716]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x1000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6717]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x2000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6718]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x4000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6719]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x8000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6720]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x10000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6721]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x20000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6722]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x40000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6723]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x80000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6724]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x100000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6725]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x200000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6726]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x400000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6727]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x800000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6728]);
        vlSelf->__Vtogcov__hit_count_q = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x1000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6729]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x2000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6730]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x4000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6731]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x8000000U & (vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6732]);
        vlSelf->__Vtogcov__hit_count_q = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x10000000U & (vlSelf->__PVT__hit_count_q 
                        ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6733]);
        vlSelf->__Vtogcov__hit_count_q = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x20000000U & (vlSelf->__PVT__hit_count_q 
                        ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6734]);
        vlSelf->__Vtogcov__hit_count_q = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((0x40000000U & (vlSelf->__PVT__hit_count_q 
                        ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6735]);
        vlSelf->__Vtogcov__hit_count_q = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if (((vlSelf->__PVT__hit_count_q ^ vlSelf->__Vtogcov__hit_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6736]);
        vlSelf->__Vtogcov__hit_count_q = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000000U 
                                             & vlSelf->__PVT__hit_count_q));
    }
    if ((1U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6737]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (1U & vlSelf->miss_count_q));
    }
    if ((2U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6738]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (2U & vlSelf->miss_count_q));
    }
    if ((4U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6739]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (4U & vlSelf->miss_count_q));
    }
    if ((8U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6740]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (8U & vlSelf->miss_count_q));
    }
    if ((0x10U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6741]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6742]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6743]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6744]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6745]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6746]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6747]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6748]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6749]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6750]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6751]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6752]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6753]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6754]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6755]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6756]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6757]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6758]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6759]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6760]);
        vlSelf->__Vtogcov__miss_count_q = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6761]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6762]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6763]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6764]);
        vlSelf->__Vtogcov__miss_count_q = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6765]);
        vlSelf->__Vtogcov__miss_count_q = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6766]);
        vlSelf->__Vtogcov__miss_count_q = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6767]);
        vlSelf->__Vtogcov__miss_count_q = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000000U 
                                              & vlSelf->miss_count_q));
    }
    if (((vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6768]);
        vlSelf->__Vtogcov__miss_count_q = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((1U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6769]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffffeU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (1U & vlSelf->evict_count_q));
    }
    if ((2U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6770]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffffdU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (2U & vlSelf->evict_count_q));
    }
    if ((4U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6771]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffffbU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (4U & vlSelf->evict_count_q));
    }
    if ((8U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6772]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffff7U 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (8U & vlSelf->evict_count_q));
    }
    if ((0x10U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6773]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffffefU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x10U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x20U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6774]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffffdfU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x20U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x40U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6775]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffffbfU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x40U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x80U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6776]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffff7fU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x80U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x100U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6777]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffeffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x100U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x200U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6778]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffdffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x200U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x400U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6779]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffffbffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x400U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x800U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6780]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffff7ffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x800U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x1000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6781]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffefffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x1000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x2000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6782]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffdfffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x2000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x4000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6783]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffffbfffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x4000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x8000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6784]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffff7fffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x8000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x10000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6785]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffeffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x10000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x20000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6786]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffdffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x20000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x40000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6787]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfffbffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x40000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x80000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6788]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfff7ffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x80000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x100000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6789]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffefffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x100000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x200000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6790]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffdfffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x200000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x400000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6791]);
        vlSelf->__Vtogcov__evict_count_q = ((0xffbfffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x400000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x800000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6792]);
        vlSelf->__Vtogcov__evict_count_q = ((0xff7fffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x800000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x1000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6793]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfeffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x1000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x2000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6794]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfdffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x2000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x4000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6795]);
        vlSelf->__Vtogcov__evict_count_q = ((0xfbffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x4000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x8000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__Vtogcov__evict_count_q = ((0xf7ffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x8000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x10000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6797]);
        vlSelf->__Vtogcov__evict_count_q = ((0xefffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x10000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x20000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6798]);
        vlSelf->__Vtogcov__evict_count_q = ((0xdfffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x20000000U 
                                               & vlSelf->evict_count_q));
    }
    if ((0x40000000U & (vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q))) {
        ++(vlSymsp->__Vcoverage[6799]);
        vlSelf->__Vtogcov__evict_count_q = ((0xbfffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x40000000U 
                                               & vlSelf->evict_count_q));
    }
    if (((vlSelf->evict_count_q ^ vlSelf->__Vtogcov__evict_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6800]);
        vlSelf->__Vtogcov__evict_count_q = ((0x7fffffffU 
                                             & vlSelf->__Vtogcov__evict_count_q) 
                                            | (0x80000000U 
                                               & vlSelf->evict_count_q));
    }
    vlSelf->__PVT__hit_idx = 0U;
    if (((vlSelf->__PVT__valid_q[0U] & (0U != vlSelf->__PVT__perm_q
                                        [0U])) & (vlSelf->__PVT__vpn_q
                                                  [0U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 0U;
    }
    if (((vlSelf->__PVT__valid_q[1U] & (0U != vlSelf->__PVT__perm_q
                                        [1U])) & (vlSelf->__PVT__vpn_q
                                                  [1U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 1U;
    }
    if (((vlSelf->__PVT__valid_q[2U] & (0U != vlSelf->__PVT__perm_q
                                        [2U])) & (vlSelf->__PVT__vpn_q
                                                  [2U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 2U;
    }
    if (((vlSelf->__PVT__valid_q[3U] & (0U != vlSelf->__PVT__perm_q
                                        [3U])) & (vlSelf->__PVT__vpn_q
                                                  [3U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 3U;
    }
    if (((vlSelf->__PVT__valid_q[4U] & (0U != vlSelf->__PVT__perm_q
                                        [4U])) & (vlSelf->__PVT__vpn_q
                                                  [4U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 4U;
    }
    if (((vlSelf->__PVT__valid_q[5U] & (0U != vlSelf->__PVT__perm_q
                                        [5U])) & (vlSelf->__PVT__vpn_q
                                                  [5U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 5U;
    }
    vlSelf->__PVT__victim_idx = 0U;
    if ((7U == vlSelf->__PVT__lru_age_q[0U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 0U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[1U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 1U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[2U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 2U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[3U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 3U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[4U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 4U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[5U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 5U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[6U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 6U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[7U])) {
        ++(vlSymsp->__Vcoverage[6836]);
        vlSelf->__PVT__victim_idx = 7U;
    }
    vlSelf->__PVT__refill_idx = vlSelf->__PVT__victim_idx;
    if ((vlSelf->__PVT__valid_q[0U] & (0U == vlSelf->__PVT__vpn_q
                                       [0U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 0U;
    }
    if ((vlSelf->__PVT__valid_q[1U] & (0U == vlSelf->__PVT__vpn_q
                                       [1U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 1U;
    }
    if ((vlSelf->__PVT__valid_q[2U] & (0U == vlSelf->__PVT__vpn_q
                                       [2U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 2U;
    }
    if ((vlSelf->__PVT__valid_q[3U] & (0U == vlSelf->__PVT__vpn_q
                                       [3U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 3U;
    }
    if ((vlSelf->__PVT__valid_q[4U] & (0U == vlSelf->__PVT__vpn_q
                                       [4U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 4U;
    }
    if ((vlSelf->__PVT__valid_q[5U] & (0U == vlSelf->__PVT__vpn_q
                                       [5U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 5U;
    }
    if ((vlSelf->__PVT__valid_q[6U] & (0U == vlSelf->__PVT__vpn_q
                                       [6U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 6U;
    }
    if ((vlSelf->__PVT__valid_q[7U] & (0U == vlSelf->__PVT__vpn_q
                                       [7U]))) {
        ++(vlSymsp->__Vcoverage[6839]);
        vlSelf->__PVT__refill_idx = 7U;
    }
    if ((1U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6310]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6311]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6312]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6313]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6314]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6315]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6316]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6317]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6318]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6319]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6320]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6321]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6322]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6323]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6324]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6325]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6326]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6327]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6328]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6329]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6330]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6331]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6332]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6333]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6334]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6335]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6336]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6337]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6338]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6339]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6340]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6341]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6342]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6343]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6344]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6345]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6346]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6347]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6348]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6349]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6350]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6351]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6352]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6353]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6354]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6355]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6356]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6357]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6358]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6359]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6360]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6361]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6362]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6363]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6364]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6365]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6366]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6367]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6368]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6369]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6370]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6371]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6372]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6373]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6374]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6375]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6376]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6377]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6378]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6379]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6380]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6381]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6382]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6383]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6384]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6385]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6386]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6387]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6388]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6389]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6390]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6391]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6392]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6393]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6394]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6395]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6396]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6397]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6398]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6399]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6400]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6401]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6402]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6403]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6404]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6405]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6406]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6407]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6408]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6409]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6410]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6411]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6412]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6413]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6414]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6415]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6416]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6417]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6418]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6419]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6420]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6421]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6422]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6423]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6424]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6425]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6426]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6427]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6428]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6429]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6430]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6431]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6432]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6433]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6434]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6435]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6436]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6437]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6438]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6439]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6440]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6441]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6442]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6443]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6444]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6445]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6446]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6447]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6448]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6449]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6450]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6451]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6452]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6453]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6454]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6455]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6456]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6457]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6458]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6459]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6460]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6461]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6462]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6463]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6464]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6465]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6466]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6467]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6468]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6469]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6470]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6471]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6472]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6473]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6474]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6475]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6476]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6477]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6478]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6479]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6480]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6481]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6482]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6483]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6484]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6485]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6486]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6487]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6488]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[0U] ^ vlSelf->__Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6489]);
        vlSelf->__Vtogcov__ppn_q[0U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [0U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [0U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6490]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6491]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6492]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6493]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6494]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6495]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6496]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6497]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6498]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6499]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6500]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6501]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6502]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6503]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6504]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6505]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6506]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6507]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6508]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[1U] ^ vlSelf->__Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6509]);
        vlSelf->__Vtogcov__ppn_q[1U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [1U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [1U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6510]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6511]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6512]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6513]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6514]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6515]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6516]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6517]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6518]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6519]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6520]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6521]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6522]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6523]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6524]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6525]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6526]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6527]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6528]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[2U] ^ vlSelf->__Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6529]);
        vlSelf->__Vtogcov__ppn_q[2U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [2U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [2U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6530]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6531]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6532]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6533]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6534]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6535]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6536]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6537]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6538]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6539]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6540]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6541]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6542]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6543]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6544]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6545]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6546]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6547]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6548]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[3U] ^ vlSelf->__Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6549]);
        vlSelf->__Vtogcov__ppn_q[3U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [3U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [3U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6550]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6551]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6552]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6553]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6554]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6555]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6556]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6557]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6558]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6559]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6560]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6561]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6562]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6563]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6564]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6565]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6566]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6567]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6568]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[4U] ^ vlSelf->__Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6569]);
        vlSelf->__Vtogcov__ppn_q[4U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [4U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [4U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6570]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6571]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6572]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6573]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6574]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6575]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6576]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6577]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6578]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6579]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6580]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6581]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6582]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6583]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6584]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6585]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6586]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6587]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6588]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[5U] ^ vlSelf->__Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6589]);
        vlSelf->__Vtogcov__ppn_q[5U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [5U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [5U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6590]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6591]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6592]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6593]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6594]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6595]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6596]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6597]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6598]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6599]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6600]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6601]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6602]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6603]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6604]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6605]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6606]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6607]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6608]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[6U] ^ vlSelf->__Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6609]);
        vlSelf->__Vtogcov__ppn_q[6U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [6U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [6U]));
    }
    if ((1U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6610]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (1U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((2U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6611]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (2U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((4U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6612]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (4U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((8U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6613]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (8U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x10U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6614]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x10U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x20U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6615]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x20U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x40U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6616]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x40U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x80U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6617]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x80U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x100U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6618]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x100U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x200U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6619]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x200U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x400U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6620]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x400U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x800U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6621]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x800U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x1000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6622]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x1000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x2000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6623]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x2000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x4000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6624]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x4000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x8000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6625]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x8000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x10000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6626]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x10000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x20000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6627]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x20000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x40000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6628]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x40000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    if ((0x80000U & (vlSelf->__PVT__ppn_q[7U] ^ vlSelf->__Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6629]);
        vlSelf->__Vtogcov__ppn_q[7U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__ppn_q
                                         [7U]) | (0x80000U 
                                                  & vlSelf->__PVT__ppn_q
                                                  [7U]));
    }
    vlSelf->__PVT__pte_word = ((0x40U > vlSelf->__PVT__miss_vpn_q)
                                ? vlSelf->__PVT__pt_mem
                               [(0x3fU & vlSelf->__PVT__miss_vpn_q)]
                                : (0xfU | (vlSelf->__PVT__miss_vpn_q 
                                           << 0xcU)));
    vlSelf->__PVT__hit_ppn = 0U;
    if (((vlSelf->__PVT__valid_q[0U] & (0U != vlSelf->__PVT__perm_q
                                        [0U])) & (vlSelf->__PVT__vpn_q
                                                  [0U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [0U];
    }
    if (((vlSelf->__PVT__valid_q[1U] & (0U != vlSelf->__PVT__perm_q
                                        [1U])) & (vlSelf->__PVT__vpn_q
                                                  [1U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [1U];
    }
    if (((vlSelf->__PVT__valid_q[2U] & (0U != vlSelf->__PVT__perm_q
                                        [2U])) & (vlSelf->__PVT__vpn_q
                                                  [2U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [2U];
    }
    if (((vlSelf->__PVT__valid_q[3U] & (0U != vlSelf->__PVT__perm_q
                                        [3U])) & (vlSelf->__PVT__vpn_q
                                                  [3U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [3U];
    }
    if (((vlSelf->__PVT__valid_q[4U] & (0U != vlSelf->__PVT__perm_q
                                        [4U])) & (vlSelf->__PVT__vpn_q
                                                  [4U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [4U];
    }
    if (((vlSelf->__PVT__valid_q[5U] & (0U != vlSelf->__PVT__perm_q
                                        [5U])) & (vlSelf->__PVT__vpn_q
                                                  [5U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [5U];
    }
    if (((vlSelf->__PVT__valid_q[6U] & (0U != vlSelf->__PVT__perm_q
                                        [6U])) & (vlSelf->__PVT__vpn_q
                                                  [6U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 6U;
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [6U];
    }
    vlSelf->__PVT__hit_found = 0U;
    if (((vlSelf->__PVT__valid_q[0U] & (0U != vlSelf->__PVT__perm_q
                                        [0U])) & (vlSelf->__PVT__vpn_q
                                                  [0U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[1U] & (0U != vlSelf->__PVT__perm_q
                                        [1U])) & (vlSelf->__PVT__vpn_q
                                                  [1U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[2U] & (0U != vlSelf->__PVT__perm_q
                                        [2U])) & (vlSelf->__PVT__vpn_q
                                                  [2U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[3U] & (0U != vlSelf->__PVT__perm_q
                                        [3U])) & (vlSelf->__PVT__vpn_q
                                                  [3U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[4U] & (0U != vlSelf->__PVT__perm_q
                                        [4U])) & (vlSelf->__PVT__vpn_q
                                                  [4U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[5U] & (0U != vlSelf->__PVT__perm_q
                                        [5U])) & (vlSelf->__PVT__vpn_q
                                                  [5U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[6U] & (0U != vlSelf->__PVT__perm_q
                                        [6U])) & (vlSelf->__PVT__vpn_q
                                                  [6U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((vlSelf->__PVT__valid_q[7U] & (0U != vlSelf->__PVT__perm_q
                                        [7U])) & (vlSelf->__PVT__vpn_q
                                                  [7U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6825]);
        vlSelf->__PVT__hit_idx = 7U;
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [7U];
        vlSelf->__PVT__hit_found = 1U;
    }
    vlSelf->__PVT__tlb_fault = ((2U == (IData)(vlSelf->__PVT__state_q)) 
                                & ((IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active) 
                                   & ((vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                       >> 0xcU) == vlSelf->__PVT__miss_vpn_q)));
    if ((1U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6802]);
        vlSelf->__Vtogcov__hit_idx = ((6U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (1U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6803]);
        vlSelf->__Vtogcov__hit_idx = ((5U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (2U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6804]);
        vlSelf->__Vtogcov__hit_idx = ((3U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (4U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6833]);
        vlSelf->__Vtogcov__refill_idx = ((6U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (1U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6834]);
        vlSelf->__Vtogcov__refill_idx = ((5U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (2U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6835]);
        vlSelf->__Vtogcov__refill_idx = ((3U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (4U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6830]);
        vlSelf->__Vtogcov__victim_idx = ((6U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (1U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6831]);
        vlSelf->__Vtogcov__victim_idx = ((5U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (2U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6832]);
        vlSelf->__Vtogcov__victim_idx = ((3U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (4U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((1U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6843]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffffeU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (1U & vlSelf->__PVT__pte_word));
    }
    if ((2U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6844]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffffdU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (2U & vlSelf->__PVT__pte_word));
    }
    if ((4U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6845]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffffbU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (4U & vlSelf->__PVT__pte_word));
    }
    if ((8U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6846]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffff7U 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (8U & vlSelf->__PVT__pte_word));
    }
    if ((0x10U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6847]);
        vlSelf->__Vtogcov__pte_word = ((0xffffffefU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x10U & vlSelf->__PVT__pte_word));
    }
    if ((0x20U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6848]);
        vlSelf->__Vtogcov__pte_word = ((0xffffffdfU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x20U & vlSelf->__PVT__pte_word));
    }
    if ((0x40U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6849]);
        vlSelf->__Vtogcov__pte_word = ((0xffffffbfU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x40U & vlSelf->__PVT__pte_word));
    }
    if ((0x80U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6850]);
        vlSelf->__Vtogcov__pte_word = ((0xffffff7fU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x80U & vlSelf->__PVT__pte_word));
    }
    if ((0x100U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6851]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffeffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x100U & vlSelf->__PVT__pte_word));
    }
    if ((0x200U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6852]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffdffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x200U & vlSelf->__PVT__pte_word));
    }
    if ((0x400U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6853]);
        vlSelf->__Vtogcov__pte_word = ((0xfffffbffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x400U & vlSelf->__PVT__pte_word));
    }
    if ((0x800U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6854]);
        vlSelf->__Vtogcov__pte_word = ((0xfffff7ffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x800U & vlSelf->__PVT__pte_word));
    }
    if ((0x1000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6855]);
        vlSelf->__Vtogcov__pte_word = ((0xffffefffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x1000U & vlSelf->__PVT__pte_word));
    }
    if ((0x2000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6856]);
        vlSelf->__Vtogcov__pte_word = ((0xffffdfffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x2000U & vlSelf->__PVT__pte_word));
    }
    if ((0x4000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6857]);
        vlSelf->__Vtogcov__pte_word = ((0xffffbfffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x4000U & vlSelf->__PVT__pte_word));
    }
    if ((0x8000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6858]);
        vlSelf->__Vtogcov__pte_word = ((0xffff7fffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x8000U & vlSelf->__PVT__pte_word));
    }
    if ((0x10000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6859]);
        vlSelf->__Vtogcov__pte_word = ((0xfffeffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x10000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x20000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6860]);
        vlSelf->__Vtogcov__pte_word = ((0xfffdffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x20000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x40000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6861]);
        vlSelf->__Vtogcov__pte_word = ((0xfffbffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x40000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x80000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6862]);
        vlSelf->__Vtogcov__pte_word = ((0xfff7ffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x80000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x100000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6863]);
        vlSelf->__Vtogcov__pte_word = ((0xffefffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x100000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x200000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6864]);
        vlSelf->__Vtogcov__pte_word = ((0xffdfffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x200000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x400000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6865]);
        vlSelf->__Vtogcov__pte_word = ((0xffbfffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x400000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x800000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6866]);
        vlSelf->__Vtogcov__pte_word = ((0xff7fffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x800000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x1000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6867]);
        vlSelf->__Vtogcov__pte_word = ((0xfeffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x1000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x2000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6868]);
        vlSelf->__Vtogcov__pte_word = ((0xfdffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x2000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x4000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6869]);
        vlSelf->__Vtogcov__pte_word = ((0xfbffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x4000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x8000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6870]);
        vlSelf->__Vtogcov__pte_word = ((0xf7ffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x8000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x10000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6871]);
        vlSelf->__Vtogcov__pte_word = ((0xefffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x10000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x20000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6872]);
        vlSelf->__Vtogcov__pte_word = ((0xdfffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x20000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if ((0x40000000U & (vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word))) {
        ++(vlSymsp->__Vcoverage[6873]);
        vlSelf->__Vtogcov__pte_word = ((0xbfffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x40000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    if (((vlSelf->__PVT__pte_word ^ vlSelf->__Vtogcov__pte_word) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6874]);
        vlSelf->__Vtogcov__pte_word = ((0x7fffffffU 
                                        & vlSelf->__Vtogcov__pte_word) 
                                       | (0x80000000U 
                                          & vlSelf->__PVT__pte_word));
    }
    vlSelf->__PVT__pte_ok = (vlSelf->__PVT__pte_word 
                             & (0U != (7U & (vlSelf->__PVT__pte_word 
                                             >> 1U))));
    if ((1U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6805]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffeU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (1U & vlSelf->__PVT__hit_ppn));
    }
    if ((2U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6806]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffdU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (2U & vlSelf->__PVT__hit_ppn));
    }
    if ((4U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6807]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffbU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (4U & vlSelf->__PVT__hit_ppn));
    }
    if ((8U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6808]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffff7U & vlSelf->__Vtogcov__hit_ppn) 
                                      | (8U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x10U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6809]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffefU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x10U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x20U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffdfU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x20U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x40U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6811]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffbfU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x40U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x80U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6812]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfff7fU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x80U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x100U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6813]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffeffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x100U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x200U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6814]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffdffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x200U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x400U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6815]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffbffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x400U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x800U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6816]);
        vlSelf->__Vtogcov__hit_ppn = ((0xff7ffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x800U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x1000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6817]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfefffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x1000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x2000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6818]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfdfffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x2000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x4000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6819]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfbfffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x4000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x8000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6820]);
        vlSelf->__Vtogcov__hit_ppn = ((0xf7fffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x8000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x10000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6821]);
        vlSelf->__Vtogcov__hit_ppn = ((0xeffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x10000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x20000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6822]);
        vlSelf->__Vtogcov__hit_ppn = ((0xdffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x20000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x40000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6823]);
        vlSelf->__Vtogcov__hit_ppn = ((0xbffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x40000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x80000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6824]);
        vlSelf->__Vtogcov__hit_ppn = ((0x7ffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x80000U & vlSelf->__PVT__hit_ppn));
    }
    if (((IData)(vlSelf->__PVT__hit_found) ^ (IData)(vlSelf->__Vtogcov__hit_found))) {
        ++(vlSymsp->__Vcoverage[6801]);
        vlSelf->__Vtogcov__hit_found = vlSelf->__PVT__hit_found;
    }
    vlSelf->tlb_hit = ((0U == (IData)(vlSelf->__PVT__state_q)) 
                       & ((IData)(vlSelf->__PVT__hit_found) 
                          & (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active)));
    if (((IData)(vlSelf->__PVT__tlb_fault) ^ (IData)(vlSelf->__Vtogcov__tlb_fault))) {
        ++(vlSymsp->__Vcoverage[6829]);
        vlSelf->__Vtogcov__tlb_fault = vlSelf->__PVT__tlb_fault;
    }
    if (((IData)(vlSelf->__PVT__pte_ok) ^ (IData)(vlSelf->__Vtogcov__pte_ok))) {
        ++(vlSymsp->__Vcoverage[6875]);
        vlSelf->__Vtogcov__pte_ok = vlSelf->__PVT__pte_ok;
    }
    if ((1U & (~ (((1U == (IData)(vlSelf->__PVT__state_q)) 
                   & (0U == (IData)(vlSelf->__PVT__walk_cnt_q))) 
                  & (IData)(vlSelf->__PVT__pte_ok))))) {
        if (vlSelf->tlb_hit) {
            ++(vlSymsp->__Vcoverage[6883]);
        }
        if ((1U & (~ (IData)(vlSelf->tlb_hit)))) {
            ++(vlSymsp->__Vcoverage[6884]);
        }
    }
    vlSelf->__PVT__lru_en = 0U;
    vlSelf->__PVT__lru_idx = 0U;
    if ((((1U == (IData)(vlSelf->__PVT__state_q)) & 
          (0U == (IData)(vlSelf->__PVT__walk_cnt_q))) 
         & (IData)(vlSelf->__PVT__pte_ok))) {
        ++(vlSymsp->__Vcoverage[6885]);
        vlSelf->__PVT__lru_en = 1U;
        vlSelf->__PVT__lru_idx = vlSelf->__PVT__victim_idx;
    } else if (vlSelf->tlb_hit) {
        vlSelf->__PVT__lru_en = 1U;
        vlSelf->__PVT__lru_idx = vlSelf->__PVT__hit_idx;
    }
    vlSelf->__PVT__lru_old_age = vlSelf->__PVT__lru_age_q
        [vlSelf->__PVT__lru_idx];
    vlSelf->paddr = ((IData)(vlSelf->tlb_hit) ? ((vlSelf->__PVT__hit_ppn 
                                                  << 0xcU) 
                                                 | (0xfffU 
                                                    & vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q))
                      : 0U);
    if (((IData)(vlSelf->__PVT__lru_en) ^ (IData)(vlSelf->__Vtogcov__lru_en))) {
        ++(vlSymsp->__Vcoverage[6876]);
        vlSelf->__Vtogcov__lru_en = vlSelf->__PVT__lru_en;
    }
    if ((1U & ((IData)(vlSelf->__PVT__lru_idx) ^ (IData)(vlSelf->__Vtogcov__lru_idx)))) {
        ++(vlSymsp->__Vcoverage[6877]);
        vlSelf->__Vtogcov__lru_idx = ((6U & (IData)(vlSelf->__Vtogcov__lru_idx)) 
                                      | (1U & (IData)(vlSelf->__PVT__lru_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__lru_idx) ^ (IData)(vlSelf->__Vtogcov__lru_idx)))) {
        ++(vlSymsp->__Vcoverage[6878]);
        vlSelf->__Vtogcov__lru_idx = ((5U & (IData)(vlSelf->__Vtogcov__lru_idx)) 
                                      | (2U & (IData)(vlSelf->__PVT__lru_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__lru_idx) ^ (IData)(vlSelf->__Vtogcov__lru_idx)))) {
        ++(vlSymsp->__Vcoverage[6879]);
        vlSelf->__Vtogcov__lru_idx = ((3U & (IData)(vlSelf->__Vtogcov__lru_idx)) 
                                      | (4U & (IData)(vlSelf->__PVT__lru_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__lru_old_age) 
               ^ (IData)(vlSelf->__Vtogcov__lru_old_age)))) {
        ++(vlSymsp->__Vcoverage[6880]);
        vlSelf->__Vtogcov__lru_old_age = ((6U & (IData)(vlSelf->__Vtogcov__lru_old_age)) 
                                          | (1U & (IData)(vlSelf->__PVT__lru_old_age)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__lru_old_age) 
               ^ (IData)(vlSelf->__Vtogcov__lru_old_age)))) {
        ++(vlSymsp->__Vcoverage[6881]);
        vlSelf->__Vtogcov__lru_old_age = ((5U & (IData)(vlSelf->__Vtogcov__lru_old_age)) 
                                          | (2U & (IData)(vlSelf->__PVT__lru_old_age)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__lru_old_age) 
               ^ (IData)(vlSelf->__Vtogcov__lru_old_age)))) {
        ++(vlSymsp->__Vcoverage[6882]);
        vlSelf->__Vtogcov__lru_old_age = ((3U & (IData)(vlSelf->__Vtogcov__lru_old_age)) 
                                          | (4U & (IData)(vlSelf->__PVT__lru_old_age)));
    }
}
