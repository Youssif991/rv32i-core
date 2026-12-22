// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core_cache.h"

VL_ATTR_COLD void Vtb_core_cache___stl_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___stl_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
        ++(vlSymsp->__Vcoverage[6248]);
    }
    if (vlSelf->__PVT__state_q) {
        if (vlSelf->__PVT__state_q) {
            ++(vlSymsp->__Vcoverage[6249]);
        }
    }
    if ((1U & (~ VL_ONEHOT_I((((IData)(vlSelf->__PVT__state_q) 
                               << 1U) | (1U & (~ (IData)(vlSelf->__PVT__state_q)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: cache.sv:146: Assertion failed in %Ntb_core.dut.if_stage_inst.icache_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/cache.sv", 146, "");
        }
    }
    if (((IData)(vlSelf->__PVT__state_q) ^ (IData)(vlSelf->__Vtogcov__state_q))) {
        ++(vlSymsp->__Vcoverage[6064]);
        vlSelf->__Vtogcov__state_q = vlSelf->__PVT__state_q;
    }
    if (((IData)(vlSelf->__PVT__just_refilled_q) ^ (IData)(vlSelf->__Vtogcov__just_refilled_q))) {
        ++(vlSymsp->__Vcoverage[6095]);
        vlSelf->__Vtogcov__just_refilled_q = vlSelf->__PVT__just_refilled_q;
    }
    if ((1U & ((IData)(vlSelf->__PVT__refill_beat_q) 
               ^ (IData)(vlSelf->__Vtogcov__refill_beat_q)))) {
        ++(vlSymsp->__Vcoverage[6093]);
        vlSelf->__Vtogcov__refill_beat_q = ((2U & (IData)(vlSelf->__Vtogcov__refill_beat_q)) 
                                            | (1U & (IData)(vlSelf->__PVT__refill_beat_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__refill_beat_q) 
               ^ (IData)(vlSelf->__Vtogcov__refill_beat_q)))) {
        ++(vlSymsp->__Vcoverage[6094]);
        vlSelf->__Vtogcov__refill_beat_q = ((1U & (IData)(vlSelf->__Vtogcov__refill_beat_q)) 
                                            | (2U & (IData)(vlSelf->__PVT__refill_beat_q)));
    }
    vlSelf->mem_req_valid = 0U;
    vlSelf->mem_req_we = 0U;
    if ((1U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6089]);
        vlSelf->__Vtogcov__miss_index_q = ((0xeU & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (1U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6090]);
        vlSelf->__Vtogcov__miss_index_q = ((0xdU & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (2U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6091]);
        vlSelf->__Vtogcov__miss_index_q = ((0xbU & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (4U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6092]);
        vlSelf->__Vtogcov__miss_index_q = ((7U & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (8U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((vlSelf->__PVT__valid_q[0U] ^ vlSelf->__Vtogcov__valid_q
         [0U])) {
        ++(vlSymsp->__Vcoverage[6048]);
        vlSelf->__Vtogcov__valid_q[0U] = vlSelf->__PVT__valid_q
            [0U];
    }
    if ((vlSelf->__PVT__valid_q[1U] ^ vlSelf->__Vtogcov__valid_q
         [1U])) {
        ++(vlSymsp->__Vcoverage[6049]);
        vlSelf->__Vtogcov__valid_q[1U] = vlSelf->__PVT__valid_q
            [1U];
    }
    if ((vlSelf->__PVT__valid_q[2U] ^ vlSelf->__Vtogcov__valid_q
         [2U])) {
        ++(vlSymsp->__Vcoverage[6050]);
        vlSelf->__Vtogcov__valid_q[2U] = vlSelf->__PVT__valid_q
            [2U];
    }
    if ((vlSelf->__PVT__valid_q[3U] ^ vlSelf->__Vtogcov__valid_q
         [3U])) {
        ++(vlSymsp->__Vcoverage[6051]);
        vlSelf->__Vtogcov__valid_q[3U] = vlSelf->__PVT__valid_q
            [3U];
    }
    if ((vlSelf->__PVT__valid_q[4U] ^ vlSelf->__Vtogcov__valid_q
         [4U])) {
        ++(vlSymsp->__Vcoverage[6052]);
        vlSelf->__Vtogcov__valid_q[4U] = vlSelf->__PVT__valid_q
            [4U];
    }
    if ((vlSelf->__PVT__valid_q[5U] ^ vlSelf->__Vtogcov__valid_q
         [5U])) {
        ++(vlSymsp->__Vcoverage[6053]);
        vlSelf->__Vtogcov__valid_q[5U] = vlSelf->__PVT__valid_q
            [5U];
    }
    if ((vlSelf->__PVT__valid_q[6U] ^ vlSelf->__Vtogcov__valid_q
         [6U])) {
        ++(vlSymsp->__Vcoverage[6054]);
        vlSelf->__Vtogcov__valid_q[6U] = vlSelf->__PVT__valid_q
            [6U];
    }
    if ((vlSelf->__PVT__valid_q[7U] ^ vlSelf->__Vtogcov__valid_q
         [7U])) {
        ++(vlSymsp->__Vcoverage[6055]);
        vlSelf->__Vtogcov__valid_q[7U] = vlSelf->__PVT__valid_q
            [7U];
    }
    if ((vlSelf->__PVT__valid_q[8U] ^ vlSelf->__Vtogcov__valid_q
         [8U])) {
        ++(vlSymsp->__Vcoverage[6056]);
        vlSelf->__Vtogcov__valid_q[8U] = vlSelf->__PVT__valid_q
            [8U];
    }
    if ((vlSelf->__PVT__valid_q[9U] ^ vlSelf->__Vtogcov__valid_q
         [9U])) {
        ++(vlSymsp->__Vcoverage[6057]);
        vlSelf->__Vtogcov__valid_q[9U] = vlSelf->__PVT__valid_q
            [9U];
    }
    if ((vlSelf->__PVT__valid_q[0xaU] ^ vlSelf->__Vtogcov__valid_q
         [0xaU])) {
        ++(vlSymsp->__Vcoverage[6058]);
        vlSelf->__Vtogcov__valid_q[0xaU] = vlSelf->__PVT__valid_q
            [0xaU];
    }
    if ((vlSelf->__PVT__valid_q[0xbU] ^ vlSelf->__Vtogcov__valid_q
         [0xbU])) {
        ++(vlSymsp->__Vcoverage[6059]);
        vlSelf->__Vtogcov__valid_q[0xbU] = vlSelf->__PVT__valid_q
            [0xbU];
    }
    if ((vlSelf->__PVT__valid_q[0xcU] ^ vlSelf->__Vtogcov__valid_q
         [0xcU])) {
        ++(vlSymsp->__Vcoverage[6060]);
        vlSelf->__Vtogcov__valid_q[0xcU] = vlSelf->__PVT__valid_q
            [0xcU];
    }
    if ((vlSelf->__PVT__valid_q[0xdU] ^ vlSelf->__Vtogcov__valid_q
         [0xdU])) {
        ++(vlSymsp->__Vcoverage[6061]);
        vlSelf->__Vtogcov__valid_q[0xdU] = vlSelf->__PVT__valid_q
            [0xdU];
    }
    if ((vlSelf->__PVT__valid_q[0xeU] ^ vlSelf->__Vtogcov__valid_q
         [0xeU])) {
        ++(vlSymsp->__Vcoverage[6062]);
        vlSelf->__Vtogcov__valid_q[0xeU] = vlSelf->__PVT__valid_q
            [0xeU];
    }
    if ((vlSelf->__PVT__valid_q[0xfU] ^ vlSelf->__Vtogcov__valid_q
         [0xfU])) {
        ++(vlSymsp->__Vcoverage[6063]);
        vlSelf->__Vtogcov__valid_q[0xfU] = vlSelf->__PVT__valid_q
            [0xfU];
    }
    if ((1U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6065]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffffeU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (1U & vlSelf->__PVT__miss_tag_q));
    }
    if ((2U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6066]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffffdU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (2U & vlSelf->__PVT__miss_tag_q));
    }
    if ((4U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6067]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffffbU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (4U & vlSelf->__PVT__miss_tag_q));
    }
    if ((8U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6068]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffff7U 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (8U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x10U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6069]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffffefU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x10U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x20U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6070]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffffdfU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x20U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x40U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6071]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffffbfU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x40U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x80U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6072]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffff7fU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x80U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x100U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6073]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffeffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x100U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x200U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6074]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffdffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x200U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x400U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6075]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffbffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x400U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x800U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6076]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfff7ffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x800U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x1000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6077]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffefffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x1000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x2000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6078]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffdfffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x2000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x4000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6079]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffbfffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x4000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x8000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6080]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xff7fffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x8000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x10000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6081]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfeffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x10000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x20000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6082]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfdffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x20000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x40000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6083]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfbffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x40000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x80000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6084]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xf7ffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x80000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x100000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6085]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xefffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x100000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x200000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6086]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xdfffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x200000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x400000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6087]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xbfffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x400000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x800000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6088]);
        vlSelf->__Vtogcov__miss_tag_q = ((0x7fffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x800000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((1U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6096]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (1U & vlSelf->hit_count_q));
    }
    if ((2U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6097]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (2U & vlSelf->hit_count_q));
    }
    if ((4U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6098]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (4U & vlSelf->hit_count_q));
    }
    if ((8U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6099]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (8U & vlSelf->hit_count_q));
    }
    if ((0x10U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6100]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x20U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6101]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x40U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6102]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x80U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6103]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x100U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6104]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x200U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6105]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x400U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6106]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x800U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6107]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x1000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6108]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x2000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6109]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x4000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6110]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x8000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6111]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x10000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6112]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x20000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6113]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x40000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6114]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x80000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6115]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x100000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6116]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x200000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6117]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x400000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6118]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x800000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6119]);
        vlSelf->__Vtogcov__hit_count_q = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x1000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6120]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x2000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6121]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x4000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6122]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x8000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6123]);
        vlSelf->__Vtogcov__hit_count_q = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x10000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6124]);
        vlSelf->__Vtogcov__hit_count_q = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x20000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6125]);
        vlSelf->__Vtogcov__hit_count_q = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x40000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6126]);
        vlSelf->__Vtogcov__hit_count_q = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000000U 
                                             & vlSelf->hit_count_q));
    }
    if (((vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6127]);
        vlSelf->__Vtogcov__hit_count_q = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((1U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6128]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (1U & vlSelf->miss_count_q));
    }
    if ((2U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6129]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (2U & vlSelf->miss_count_q));
    }
    if ((4U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6130]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (4U & vlSelf->miss_count_q));
    }
    if ((8U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6131]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (8U & vlSelf->miss_count_q));
    }
    if ((0x10U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6132]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6133]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6134]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6135]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6136]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6137]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6138]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6139]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6140]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6141]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6142]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6143]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6144]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6145]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6146]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6147]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6148]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6149]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6150]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6151]);
        vlSelf->__Vtogcov__miss_count_q = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6152]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6153]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6154]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6155]);
        vlSelf->__Vtogcov__miss_count_q = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6156]);
        vlSelf->__Vtogcov__miss_count_q = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6157]);
        vlSelf->__Vtogcov__miss_count_q = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6158]);
        vlSelf->__Vtogcov__miss_count_q = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000000U 
                                              & vlSelf->miss_count_q));
    }
    if (((vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6159]);
        vlSelf->__Vtogcov__miss_count_q = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000000U 
                                              & vlSelf->miss_count_q));
    }
    vlSelf->mem_req_wdata = 0U;
    vlSelf->mem_req_addr = 0U;
    if (vlSelf->__PVT__state_q) {
        if (vlSelf->__PVT__state_q) {
            vlSelf->mem_req_valid = 1U;
            vlSelf->mem_req_we = 0U;
            vlSelf->mem_req_wdata = 0U;
            vlSelf->mem_req_addr = ((vlSelf->__PVT__miss_tag_q 
                                     << 8U) | (((IData)(vlSelf->__PVT__miss_index_q) 
                                                << 4U) 
                                               | ((IData)(vlSelf->__PVT__refill_beat_q) 
                                                  << 2U)));
        }
    }
}

VL_ATTR_COLD void Vtb_core_cache___stl_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___stl_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0\n"); );
    // Body
    if ((0U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[6197]);
    }
    if ((0U != (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[6198]);
        }
        if ((1U != (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[6199]);
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                              >> 0x11U))) 
                                << 1U) | (0U == (3U 
                                                 & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                    >> 0x11U)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: cache.sv:93: Assertion failed in %Ntb_core.dut.mem_stage_inst.dcache_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/cache.sv", 93, "");
        }
    }
    if ((0U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[6237]);
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                              >> 0x11U))) 
                                << 1U) | (0U == (3U 
                                                 & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                    >> 0x11U)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: cache.sv:116: Assertion failed in %Ntb_core.dut.mem_stage_inst.dcache_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/cache.sv", 116, "");
        }
    }
    if ((0U != (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[6240]);
        }
        if ((1U != (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[6241]);
        }
    }
    if (vlSelf->__PVT__state_q) {
        if (vlSelf->__PVT__state_q) {
            ++(vlSymsp->__Vcoverage[6249]);
        }
    }
    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
        ++(vlSymsp->__Vcoverage[6248]);
    }
    if ((1U & (~ VL_ONEHOT_I((((IData)(vlSelf->__PVT__state_q) 
                               << 1U) | (1U & (~ (IData)(vlSelf->__PVT__state_q)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: cache.sv:146: Assertion failed in %Ntb_core.dut.mem_stage_inst.dcache_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/cache.sv", 146, "");
        }
    }
    if (((IData)(vlSelf->__PVT__state_q) ^ (IData)(vlSelf->__Vtogcov__state_q))) {
        ++(vlSymsp->__Vcoverage[6064]);
        vlSelf->__Vtogcov__state_q = vlSelf->__PVT__state_q;
    }
    if (((IData)(vlSelf->__PVT__just_refilled_q) ^ (IData)(vlSelf->__Vtogcov__just_refilled_q))) {
        ++(vlSymsp->__Vcoverage[6095]);
        vlSelf->__Vtogcov__just_refilled_q = vlSelf->__PVT__just_refilled_q;
    }
    if ((1U & ((IData)(vlSelf->__PVT__refill_beat_q) 
               ^ (IData)(vlSelf->__Vtogcov__refill_beat_q)))) {
        ++(vlSymsp->__Vcoverage[6093]);
        vlSelf->__Vtogcov__refill_beat_q = ((2U & (IData)(vlSelf->__Vtogcov__refill_beat_q)) 
                                            | (1U & (IData)(vlSelf->__PVT__refill_beat_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__refill_beat_q) 
               ^ (IData)(vlSelf->__Vtogcov__refill_beat_q)))) {
        ++(vlSymsp->__Vcoverage[6094]);
        vlSelf->__Vtogcov__refill_beat_q = ((1U & (IData)(vlSelf->__Vtogcov__refill_beat_q)) 
                                            | (2U & (IData)(vlSelf->__PVT__refill_beat_q)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6089]);
        vlSelf->__Vtogcov__miss_index_q = ((0xeU & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (1U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6090]);
        vlSelf->__Vtogcov__miss_index_q = ((0xdU & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (2U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6091]);
        vlSelf->__Vtogcov__miss_index_q = ((0xbU & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (4U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__miss_index_q) 
               ^ (IData)(vlSelf->__Vtogcov__miss_index_q)))) {
        ++(vlSymsp->__Vcoverage[6092]);
        vlSelf->__Vtogcov__miss_index_q = ((7U & (IData)(vlSelf->__Vtogcov__miss_index_q)) 
                                           | (8U & (IData)(vlSelf->__PVT__miss_index_q)));
    }
    if ((vlSelf->__PVT__valid_q[0U] ^ vlSelf->__Vtogcov__valid_q
         [0U])) {
        ++(vlSymsp->__Vcoverage[6048]);
        vlSelf->__Vtogcov__valid_q[0U] = vlSelf->__PVT__valid_q
            [0U];
    }
    if ((vlSelf->__PVT__valid_q[1U] ^ vlSelf->__Vtogcov__valid_q
         [1U])) {
        ++(vlSymsp->__Vcoverage[6049]);
        vlSelf->__Vtogcov__valid_q[1U] = vlSelf->__PVT__valid_q
            [1U];
    }
    if ((vlSelf->__PVT__valid_q[2U] ^ vlSelf->__Vtogcov__valid_q
         [2U])) {
        ++(vlSymsp->__Vcoverage[6050]);
        vlSelf->__Vtogcov__valid_q[2U] = vlSelf->__PVT__valid_q
            [2U];
    }
    if ((vlSelf->__PVT__valid_q[3U] ^ vlSelf->__Vtogcov__valid_q
         [3U])) {
        ++(vlSymsp->__Vcoverage[6051]);
        vlSelf->__Vtogcov__valid_q[3U] = vlSelf->__PVT__valid_q
            [3U];
    }
    if ((vlSelf->__PVT__valid_q[4U] ^ vlSelf->__Vtogcov__valid_q
         [4U])) {
        ++(vlSymsp->__Vcoverage[6052]);
        vlSelf->__Vtogcov__valid_q[4U] = vlSelf->__PVT__valid_q
            [4U];
    }
    if ((vlSelf->__PVT__valid_q[5U] ^ vlSelf->__Vtogcov__valid_q
         [5U])) {
        ++(vlSymsp->__Vcoverage[6053]);
        vlSelf->__Vtogcov__valid_q[5U] = vlSelf->__PVT__valid_q
            [5U];
    }
    if ((vlSelf->__PVT__valid_q[6U] ^ vlSelf->__Vtogcov__valid_q
         [6U])) {
        ++(vlSymsp->__Vcoverage[6054]);
        vlSelf->__Vtogcov__valid_q[6U] = vlSelf->__PVT__valid_q
            [6U];
    }
    if ((vlSelf->__PVT__valid_q[7U] ^ vlSelf->__Vtogcov__valid_q
         [7U])) {
        ++(vlSymsp->__Vcoverage[6055]);
        vlSelf->__Vtogcov__valid_q[7U] = vlSelf->__PVT__valid_q
            [7U];
    }
    if ((vlSelf->__PVT__valid_q[8U] ^ vlSelf->__Vtogcov__valid_q
         [8U])) {
        ++(vlSymsp->__Vcoverage[6056]);
        vlSelf->__Vtogcov__valid_q[8U] = vlSelf->__PVT__valid_q
            [8U];
    }
    if ((vlSelf->__PVT__valid_q[9U] ^ vlSelf->__Vtogcov__valid_q
         [9U])) {
        ++(vlSymsp->__Vcoverage[6057]);
        vlSelf->__Vtogcov__valid_q[9U] = vlSelf->__PVT__valid_q
            [9U];
    }
    if ((vlSelf->__PVT__valid_q[0xaU] ^ vlSelf->__Vtogcov__valid_q
         [0xaU])) {
        ++(vlSymsp->__Vcoverage[6058]);
        vlSelf->__Vtogcov__valid_q[0xaU] = vlSelf->__PVT__valid_q
            [0xaU];
    }
    if ((vlSelf->__PVT__valid_q[0xbU] ^ vlSelf->__Vtogcov__valid_q
         [0xbU])) {
        ++(vlSymsp->__Vcoverage[6059]);
        vlSelf->__Vtogcov__valid_q[0xbU] = vlSelf->__PVT__valid_q
            [0xbU];
    }
    if ((vlSelf->__PVT__valid_q[0xcU] ^ vlSelf->__Vtogcov__valid_q
         [0xcU])) {
        ++(vlSymsp->__Vcoverage[6060]);
        vlSelf->__Vtogcov__valid_q[0xcU] = vlSelf->__PVT__valid_q
            [0xcU];
    }
    if ((vlSelf->__PVT__valid_q[0xdU] ^ vlSelf->__Vtogcov__valid_q
         [0xdU])) {
        ++(vlSymsp->__Vcoverage[6061]);
        vlSelf->__Vtogcov__valid_q[0xdU] = vlSelf->__PVT__valid_q
            [0xdU];
    }
    if ((vlSelf->__PVT__valid_q[0xeU] ^ vlSelf->__Vtogcov__valid_q
         [0xeU])) {
        ++(vlSymsp->__Vcoverage[6062]);
        vlSelf->__Vtogcov__valid_q[0xeU] = vlSelf->__PVT__valid_q
            [0xeU];
    }
    if ((vlSelf->__PVT__valid_q[0xfU] ^ vlSelf->__Vtogcov__valid_q
         [0xfU])) {
        ++(vlSymsp->__Vcoverage[6063]);
        vlSelf->__Vtogcov__valid_q[0xfU] = vlSelf->__PVT__valid_q
            [0xfU];
    }
    if ((1U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6065]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffffeU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (1U & vlSelf->__PVT__miss_tag_q));
    }
    if ((2U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6066]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffffdU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (2U & vlSelf->__PVT__miss_tag_q));
    }
    if ((4U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6067]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffffbU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (4U & vlSelf->__PVT__miss_tag_q));
    }
    if ((8U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6068]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffff7U 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (8U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x10U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6069]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffffefU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x10U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x20U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6070]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffffdfU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x20U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x40U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6071]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffffbfU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x40U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x80U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6072]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffff7fU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x80U & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x100U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6073]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffeffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x100U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x200U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6074]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffdffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x200U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x400U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6075]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfffbffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x400U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x800U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6076]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfff7ffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x800U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x1000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6077]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffefffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x1000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x2000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6078]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffdfffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x2000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x4000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6079]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xffbfffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x4000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x8000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6080]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xff7fffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x8000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x10000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6081]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfeffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x10000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x20000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6082]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfdffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x20000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x40000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6083]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xfbffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x40000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x80000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6084]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xf7ffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x80000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x100000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6085]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xefffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x100000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x200000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6086]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xdfffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x200000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x400000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6087]);
        vlSelf->__Vtogcov__miss_tag_q = ((0xbfffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x400000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((0x800000U & (vlSelf->__PVT__miss_tag_q ^ vlSelf->__Vtogcov__miss_tag_q))) {
        ++(vlSymsp->__Vcoverage[6088]);
        vlSelf->__Vtogcov__miss_tag_q = ((0x7fffffU 
                                          & vlSelf->__Vtogcov__miss_tag_q) 
                                         | (0x800000U 
                                            & vlSelf->__PVT__miss_tag_q));
    }
    if ((1U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6096]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (1U & vlSelf->hit_count_q));
    }
    if ((2U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6097]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (2U & vlSelf->hit_count_q));
    }
    if ((4U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6098]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (4U & vlSelf->hit_count_q));
    }
    if ((8U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6099]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (8U & vlSelf->hit_count_q));
    }
    if ((0x10U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6100]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x20U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6101]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x40U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6102]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x80U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6103]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x100U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6104]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x200U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6105]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x400U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6106]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x800U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6107]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x1000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6108]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x2000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6109]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x4000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6110]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x8000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6111]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x10000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6112]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x20000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6113]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x40000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6114]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x80000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6115]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x100000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6116]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x100000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x200000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6117]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x200000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x400000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6118]);
        vlSelf->__Vtogcov__hit_count_q = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x400000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x800000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6119]);
        vlSelf->__Vtogcov__hit_count_q = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x800000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x1000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6120]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x1000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x2000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6121]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x2000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x4000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6122]);
        vlSelf->__Vtogcov__hit_count_q = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x4000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x8000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6123]);
        vlSelf->__Vtogcov__hit_count_q = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x8000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x10000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6124]);
        vlSelf->__Vtogcov__hit_count_q = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x10000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x20000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6125]);
        vlSelf->__Vtogcov__hit_count_q = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x20000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((0x40000000U & (vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q))) {
        ++(vlSymsp->__Vcoverage[6126]);
        vlSelf->__Vtogcov__hit_count_q = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x40000000U 
                                             & vlSelf->hit_count_q));
    }
    if (((vlSelf->hit_count_q ^ vlSelf->__Vtogcov__hit_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6127]);
        vlSelf->__Vtogcov__hit_count_q = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__hit_count_q) 
                                          | (0x80000000U 
                                             & vlSelf->hit_count_q));
    }
    if ((1U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6128]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (1U & vlSelf->miss_count_q));
    }
    if ((2U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6129]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (2U & vlSelf->miss_count_q));
    }
    if ((4U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6130]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (4U & vlSelf->miss_count_q));
    }
    if ((8U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6131]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (8U & vlSelf->miss_count_q));
    }
    if ((0x10U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6132]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6133]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6134]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6135]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6136]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6137]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6138]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6139]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6140]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6141]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6142]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6143]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6144]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6145]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6146]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x80000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6147]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x100000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6148]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x100000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x200000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6149]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x200000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x400000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6150]);
        vlSelf->__Vtogcov__miss_count_q = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x400000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x800000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6151]);
        vlSelf->__Vtogcov__miss_count_q = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x800000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x1000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6152]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x1000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x2000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6153]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x2000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x4000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6154]);
        vlSelf->__Vtogcov__miss_count_q = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x4000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x8000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6155]);
        vlSelf->__Vtogcov__miss_count_q = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x8000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x10000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6156]);
        vlSelf->__Vtogcov__miss_count_q = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x10000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x20000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6157]);
        vlSelf->__Vtogcov__miss_count_q = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x20000000U 
                                              & vlSelf->miss_count_q));
    }
    if ((0x40000000U & (vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q))) {
        ++(vlSymsp->__Vcoverage[6158]);
        vlSelf->__Vtogcov__miss_count_q = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x40000000U 
                                              & vlSelf->miss_count_q));
    }
    if (((vlSelf->miss_count_q ^ vlSelf->__Vtogcov__miss_count_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6159]);
        vlSelf->__Vtogcov__miss_count_q = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__miss_count_q) 
                                           | (0x80000000U 
                                              & vlSelf->miss_count_q));
    }
}

VL_ATTR_COLD void Vtb_core_cache___stl_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__1(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___stl_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__1\n"); );
    // Body
    if ((0U != (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            if ((2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)) {
                ++(vlSymsp->__Vcoverage[6238]);
            }
            if ((1U & (~ (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                          >> 1U)))) {
                ++(vlSymsp->__Vcoverage[6239]);
            }
        }
    }
    vlSelf->__PVT__cached_word = vlSelf->__PVT__data_q
        [(0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                  >> 4U))][(3U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                  >> 2U))];
    vlSelf->__PVT__cache_hit = (vlSelf->__PVT__valid_q
                                [(0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                          >> 4U))] 
                                & (vlSelf->__PVT__tag_q
                                   [(0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                             >> 4U))] 
                                   == (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                       >> 8U)));
    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
        if ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid)))) {
            ++(vlSymsp->__Vcoverage[6247]);
        }
        if (vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid) {
            if (vlSelf->__PVT__cache_hit) {
                ++(vlSymsp->__Vcoverage[6245]);
                if ((1U & (~ (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                              >> 0x13U)))) {
                    ++(vlSymsp->__Vcoverage[6244]);
                }
                if ((0x80000U & vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[6243]);
                }
            }
            if ((1U & (~ (IData)(vlSelf->__PVT__cache_hit)))) {
                ++(vlSymsp->__Vcoverage[6246]);
            }
        }
    }
    if ((1U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6161]);
        vlSelf->__Vtogcov__cached_word = ((0xfffffffeU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (1U & vlSelf->__PVT__cached_word));
    }
    if ((2U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6162]);
        vlSelf->__Vtogcov__cached_word = ((0xfffffffdU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (2U & vlSelf->__PVT__cached_word));
    }
    if ((4U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6163]);
        vlSelf->__Vtogcov__cached_word = ((0xfffffffbU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (4U & vlSelf->__PVT__cached_word));
    }
    if ((8U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6164]);
        vlSelf->__Vtogcov__cached_word = ((0xfffffff7U 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (8U & vlSelf->__PVT__cached_word));
    }
    if ((0x10U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6165]);
        vlSelf->__Vtogcov__cached_word = ((0xffffffefU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x10U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x20U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6166]);
        vlSelf->__Vtogcov__cached_word = ((0xffffffdfU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x20U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x40U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6167]);
        vlSelf->__Vtogcov__cached_word = ((0xffffffbfU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x40U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x80U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6168]);
        vlSelf->__Vtogcov__cached_word = ((0xffffff7fU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x80U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x100U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6169]);
        vlSelf->__Vtogcov__cached_word = ((0xfffffeffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x100U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x200U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6170]);
        vlSelf->__Vtogcov__cached_word = ((0xfffffdffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x200U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x400U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6171]);
        vlSelf->__Vtogcov__cached_word = ((0xfffffbffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x400U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x800U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6172]);
        vlSelf->__Vtogcov__cached_word = ((0xfffff7ffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x800U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x1000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6173]);
        vlSelf->__Vtogcov__cached_word = ((0xffffefffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x1000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x2000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6174]);
        vlSelf->__Vtogcov__cached_word = ((0xffffdfffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x2000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x4000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6175]);
        vlSelf->__Vtogcov__cached_word = ((0xffffbfffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x4000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x8000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6176]);
        vlSelf->__Vtogcov__cached_word = ((0xffff7fffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x8000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x10000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6177]);
        vlSelf->__Vtogcov__cached_word = ((0xfffeffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x10000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x20000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6178]);
        vlSelf->__Vtogcov__cached_word = ((0xfffdffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x20000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x40000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6179]);
        vlSelf->__Vtogcov__cached_word = ((0xfffbffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x40000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x80000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6180]);
        vlSelf->__Vtogcov__cached_word = ((0xfff7ffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x80000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x100000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6181]);
        vlSelf->__Vtogcov__cached_word = ((0xffefffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x100000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x200000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6182]);
        vlSelf->__Vtogcov__cached_word = ((0xffdfffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x200000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x400000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6183]);
        vlSelf->__Vtogcov__cached_word = ((0xffbfffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x400000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x800000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6184]);
        vlSelf->__Vtogcov__cached_word = ((0xff7fffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x800000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x1000000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6185]);
        vlSelf->__Vtogcov__cached_word = ((0xfeffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x1000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x2000000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6186]);
        vlSelf->__Vtogcov__cached_word = ((0xfdffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x2000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x4000000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6187]);
        vlSelf->__Vtogcov__cached_word = ((0xfbffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x4000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x8000000U & (vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6188]);
        vlSelf->__Vtogcov__cached_word = ((0xf7ffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x8000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x10000000U & (vlSelf->__PVT__cached_word 
                        ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6189]);
        vlSelf->__Vtogcov__cached_word = ((0xefffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x10000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x20000000U & (vlSelf->__PVT__cached_word 
                        ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6190]);
        vlSelf->__Vtogcov__cached_word = ((0xdfffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x20000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if ((0x40000000U & (vlSelf->__PVT__cached_word 
                        ^ vlSelf->__Vtogcov__cached_word))) {
        ++(vlSymsp->__Vcoverage[6191]);
        vlSelf->__Vtogcov__cached_word = ((0xbfffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x40000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    if (((vlSelf->__PVT__cached_word ^ vlSelf->__Vtogcov__cached_word) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6192]);
        vlSelf->__Vtogcov__cached_word = ((0x7fffffffU 
                                           & vlSelf->__Vtogcov__cached_word) 
                                          | (0x80000000U 
                                             & vlSelf->__PVT__cached_word));
    }
    vlSelf->__PVT__merged_wdata = vlSelf->__PVT__cached_word;
    if ((0U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)) {
            if ((1U & (~ vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr))) {
                ++(vlSymsp->__Vcoverage[6195]);
                ++(vlSymsp->__Vcoverage[6235]);
            }
            if ((1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)) {
                ++(vlSymsp->__Vcoverage[6196]);
                ++(vlSymsp->__Vcoverage[6236]);
                vlSelf->__PVT__merged_wdata = ((0xffffffU 
                                                & vlSelf->__PVT__merged_wdata) 
                                               | (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_store_data_q 
                                                  << 0x18U));
                vlSelf->__PVT__hit_rdata = VL_SHIFTR_III(32,32,32, vlSelf->__PVT__cached_word, 0x18U);
            } else {
                vlSelf->__PVT__merged_wdata = ((0xff00ffffU 
                                                & vlSelf->__PVT__merged_wdata) 
                                               | (0xff0000U 
                                                  & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_store_data_q 
                                                     << 0x10U)));
                vlSelf->__PVT__hit_rdata = (0xffU & 
                                            (vlSelf->__PVT__cached_word 
                                             >> 0x10U));
            }
        } else if ((1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)) {
            vlSelf->__PVT__merged_wdata = ((0xffff00ffU 
                                            & vlSelf->__PVT__merged_wdata) 
                                           | (0xff00U 
                                              & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_store_data_q 
                                                 << 8U)));
            vlSelf->__PVT__hit_rdata = (0xffU & (vlSelf->__PVT__cached_word 
                                                 >> 8U));
        } else {
            vlSelf->__PVT__merged_wdata = ((0xffffff00U 
                                            & vlSelf->__PVT__merged_wdata) 
                                           | (0xffU 
                                              & vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_store_data_q));
            vlSelf->__PVT__hit_rdata = (0xffU & vlSelf->__PVT__cached_word);
        }
        if ((1U & (~ (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                      >> 1U)))) {
            if ((1U & (~ vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr))) {
                ++(vlSymsp->__Vcoverage[6193]);
                ++(vlSymsp->__Vcoverage[6233]);
            }
            if ((1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)) {
                ++(vlSymsp->__Vcoverage[6194]);
                ++(vlSymsp->__Vcoverage[6234]);
            }
        }
    } else if ((1U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                             >> 0x11U)))) {
        if ((2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)) {
            vlSelf->__PVT__merged_wdata = ((0xffffU 
                                            & vlSelf->__PVT__merged_wdata) 
                                           | (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_store_data_q 
                                              << 0x10U));
            vlSelf->__PVT__hit_rdata = VL_SHIFTR_III(32,32,32, vlSelf->__PVT__cached_word, 0x10U);
        } else {
            vlSelf->__PVT__merged_wdata = ((0xffff0000U 
                                            & vlSelf->__PVT__merged_wdata) 
                                           | (0xffffU 
                                              & vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_store_data_q));
            vlSelf->__PVT__hit_rdata = (0xffffU & vlSelf->__PVT__cached_word);
        }
    } else {
        vlSelf->__PVT__merged_wdata = vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_store_data_q;
        vlSelf->__PVT__hit_rdata = vlSelf->__PVT__cached_word;
    }
    if (((IData)(vlSelf->__PVT__cache_hit) ^ (IData)(vlSelf->__Vtogcov__cache_hit))) {
        ++(vlSymsp->__Vcoverage[6160]);
        vlSelf->__Vtogcov__cache_hit = vlSelf->__PVT__cache_hit;
    }
    vlSelf->mem_req_valid = 0U;
    vlSelf->mem_req_we = 0U;
    vlSelf->mem_req_addr = 0U;
    vlSelf->resp_ready = 1U;
    if ((1U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6201]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffffffeU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (1U & vlSelf->__PVT__merged_wdata));
    }
    if ((2U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6202]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffffffdU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (2U & vlSelf->__PVT__merged_wdata));
    }
    if ((4U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6203]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffffffbU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (4U & vlSelf->__PVT__merged_wdata));
    }
    if ((8U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6204]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffffff7U 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (8U & vlSelf->__PVT__merged_wdata));
    }
    if ((0x10U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6205]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffffffefU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x10U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x20U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6206]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffffffdfU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x20U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x40U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6207]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffffffbfU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x40U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x80U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6208]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffffff7fU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x80U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x100U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6209]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffffeffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x100U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x200U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6210]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffffdffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x200U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x400U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6211]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffffbffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x400U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x800U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6212]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffff7ffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x800U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x1000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6213]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffffefffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x1000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x2000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6214]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffffdfffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x2000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x4000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6215]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffffbfffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x4000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x8000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6216]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffff7fffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x8000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x10000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6217]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffeffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x10000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x20000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6218]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffdffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x20000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x40000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6219]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfffbffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x40000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x80000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6220]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfff7ffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x80000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x100000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6221]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffefffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x100000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x200000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6222]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffdfffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x200000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x400000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6223]);
        vlSelf->__Vtogcov__merged_wdata = ((0xffbfffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x400000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x800000U & (vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6224]);
        vlSelf->__Vtogcov__merged_wdata = ((0xff7fffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x800000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x1000000U & (vlSelf->__PVT__merged_wdata 
                       ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6225]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfeffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x1000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x2000000U & (vlSelf->__PVT__merged_wdata 
                       ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6226]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfdffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x2000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x4000000U & (vlSelf->__PVT__merged_wdata 
                       ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6227]);
        vlSelf->__Vtogcov__merged_wdata = ((0xfbffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x4000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x8000000U & (vlSelf->__PVT__merged_wdata 
                       ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6228]);
        vlSelf->__Vtogcov__merged_wdata = ((0xf7ffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x8000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x10000000U & (vlSelf->__PVT__merged_wdata 
                        ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6229]);
        vlSelf->__Vtogcov__merged_wdata = ((0xefffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x10000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x20000000U & (vlSelf->__PVT__merged_wdata 
                        ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6230]);
        vlSelf->__Vtogcov__merged_wdata = ((0xdfffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x20000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if ((0x40000000U & (vlSelf->__PVT__merged_wdata 
                        ^ vlSelf->__Vtogcov__merged_wdata))) {
        ++(vlSymsp->__Vcoverage[6231]);
        vlSelf->__Vtogcov__merged_wdata = ((0xbfffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x40000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    if (((vlSelf->__PVT__merged_wdata ^ vlSelf->__Vtogcov__merged_wdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6232]);
        vlSelf->__Vtogcov__merged_wdata = ((0x7fffffffU 
                                            & vlSelf->__Vtogcov__merged_wdata) 
                                           | (0x80000000U 
                                              & vlSelf->__PVT__merged_wdata));
    }
    vlSelf->mem_req_wdata = 0U;
    if ((1U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6161]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffffffeU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (1U & vlSelf->__PVT__hit_rdata));
    }
    if ((2U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6162]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffffffdU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (2U & vlSelf->__PVT__hit_rdata));
    }
    if ((4U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6163]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffffffbU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (4U & vlSelf->__PVT__hit_rdata));
    }
    if ((8U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6164]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffffff7U 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (8U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x10U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6165]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffffffefU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x10U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x20U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6166]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffffffdfU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x20U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x40U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6167]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffffffbfU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x40U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x80U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6168]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffffff7fU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x80U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x100U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6169]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffffeffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x100U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x200U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6170]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffffdffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x200U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x400U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6171]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffffbffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x400U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x800U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6172]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffff7ffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x800U & vlSelf->__PVT__hit_rdata));
    }
    if ((0x1000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6173]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffffefffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x1000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x2000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6174]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffffdfffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x2000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x4000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6175]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffffbfffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x4000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x8000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6176]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffff7fffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x8000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x10000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6177]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffeffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x10000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x20000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6178]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffdffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x20000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x40000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6179]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfffbffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x40000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x80000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6180]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfff7ffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x80000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x100000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6181]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffefffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x100000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x200000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6182]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffdfffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x200000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x400000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6183]);
        vlSelf->__Vtogcov__hit_rdata = ((0xffbfffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x400000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x800000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6184]);
        vlSelf->__Vtogcov__hit_rdata = ((0xff7fffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x800000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x1000000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6185]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfeffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x1000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x2000000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6186]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfdffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x2000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x4000000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6187]);
        vlSelf->__Vtogcov__hit_rdata = ((0xfbffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x4000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x8000000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6188]);
        vlSelf->__Vtogcov__hit_rdata = ((0xf7ffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x8000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x10000000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6189]);
        vlSelf->__Vtogcov__hit_rdata = ((0xefffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x10000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x20000000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6190]);
        vlSelf->__Vtogcov__hit_rdata = ((0xdfffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x20000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if ((0x40000000U & (vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata))) {
        ++(vlSymsp->__Vcoverage[6191]);
        vlSelf->__Vtogcov__hit_rdata = ((0xbfffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x40000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    if (((vlSelf->__PVT__hit_rdata ^ vlSelf->__Vtogcov__hit_rdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[6192]);
        vlSelf->__Vtogcov__hit_rdata = ((0x7fffffffU 
                                         & vlSelf->__Vtogcov__hit_rdata) 
                                        | (0x80000000U 
                                           & vlSelf->__PVT__hit_rdata));
    }
    vlSelf->resp_rdata = 0U;
    if (vlSelf->__PVT__state_q) {
        if (vlSelf->__PVT__state_q) {
            vlSelf->mem_req_valid = 1U;
            vlSelf->mem_req_we = 0U;
            vlSelf->mem_req_addr = ((vlSelf->__PVT__miss_tag_q 
                                     << 8U) | (((IData)(vlSelf->__PVT__miss_index_q) 
                                                << 4U) 
                                               | ((IData)(vlSelf->__PVT__refill_beat_q) 
                                                  << 2U)));
            vlSelf->resp_ready = 0U;
            vlSelf->mem_req_wdata = 0U;
            vlSelf->resp_rdata = 0U;
        }
    } else {
        if (vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid) {
            if (vlSelf->__PVT__cache_hit) {
                if ((0x80000U & vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
                    vlSelf->mem_req_valid = 1U;
                    vlSelf->mem_req_we = 1U;
                    vlSelf->mem_req_addr = (0xfffffffcU 
                                            & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr);
                    vlSelf->mem_req_wdata = vlSelf->__PVT__merged_wdata;
                }
                if ((1U & (~ (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                              >> 0x13U)))) {
                    vlSelf->resp_rdata = vlSelf->__PVT__hit_rdata;
                }
            }
        }
        vlSelf->resp_ready = ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid))) 
                              || (IData)(vlSelf->__PVT__cache_hit));
    }
}

VL_ATTR_COLD void Vtb_core_cache___configure_coverage(Vtb_core_cache* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "rtl/cache.sv", 21, 25, "", "v_toggle/cache", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2]), first, "rtl/cache.sv", 22, 25, "", "v_toggle/cache", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1954]), first, "rtl/cache.sv", 25, 25, "", "v_toggle/cache", "req_valid", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[909]), first, "rtl/cache.sv", 26, 25, "", "v_toggle/cache", "req_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1922]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1923]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1924]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1925]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1926]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1927]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1928]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1929]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1930]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1931]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1932]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1933]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1934]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1935]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1936]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1937]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1938]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1939]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1940]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1941]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1942]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1943]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1944]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1945]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1946]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1947]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1948]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1949]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1950]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1951]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1952]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1953]), first, "rtl/cache.sv", 27, 25, "", "v_toggle/cache", "req_addr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[930]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[931]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[932]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[933]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[934]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[935]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[936]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[937]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[938]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[939]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[940]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[941]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[942]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[943]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[944]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[945]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[946]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[947]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[948]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[949]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[950]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[951]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[952]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[953]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[954]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[955]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[956]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[957]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[958]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[959]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[960]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[961]), first, "rtl/cache.sv", 28, 25, "", "v_toggle/cache", "req_wdata[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[910]), first, "rtl/cache.sv", 29, 25, "", "v_toggle/cache", "req_size[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2087]), first, "rtl/cache.sv", 29, 25, "", "v_toggle/cache", "req_size[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1955]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1956]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1957]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1958]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1959]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1960]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1961]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1962]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1963]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1964]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1965]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1966]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1967]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1968]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1969]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1970]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1971]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1972]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1973]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1974]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1975]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1976]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1977]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1978]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1979]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1980]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1981]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1982]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1983]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1984]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1985]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1986]), first, "rtl/cache.sv", 30, 25, "", "v_toggle/cache", "resp_rdata[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1987]), first, "rtl/cache.sv", 31, 25, "", "v_toggle/cache", "resp_ready", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1988]), first, "rtl/cache.sv", 34, 25, "", "v_toggle/cache", "mem_req_valid", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1989]), first, "rtl/cache.sv", 35, 25, "", "v_toggle/cache", "mem_req_we", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1990]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1991]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1992]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1993]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1994]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1995]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1996]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1997]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1998]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1999]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2000]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2001]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2002]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2003]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2004]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2005]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2006]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2007]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2008]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2009]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2010]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2011]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2012]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2013]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2014]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2015]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2016]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2017]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2018]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2019]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2020]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2021]), first, "rtl/cache.sv", 36, 25, "", "v_toggle/cache", "mem_req_addr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2022]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2023]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2024]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2025]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2026]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2027]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2028]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2029]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2030]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2031]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2032]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2033]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2034]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2035]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2036]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2037]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2038]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2039]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2040]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2041]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2042]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2043]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2044]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2045]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2046]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2047]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2048]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2049]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2050]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2051]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2052]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2053]), first, "rtl/cache.sv", 37, 25, "", "v_toggle/cache", "mem_req_wdata[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2054]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2055]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2056]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2057]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2058]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2059]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2060]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2061]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2062]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2063]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2064]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2065]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2066]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2067]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2068]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2069]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2070]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2071]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2072]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2073]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2074]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2075]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2076]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2077]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2078]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2079]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2080]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2081]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2082]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2083]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2084]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2085]), first, "rtl/cache.sv", 38, 25, "", "v_toggle/cache", "mem_resp_rdata[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2087]), first, "rtl/cache.sv", 39, 25, "", "v_toggle/cache", "mem_resp_ready", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6048]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6049]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6050]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6051]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6052]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6053]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6054]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6055]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6056]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6057]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6058]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6059]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6060]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6061]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6062]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6063]), first, "rtl/cache.sv", 56, 26, "", "v_toggle/cache", "valid_q[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6064]), first, "rtl/cache.sv", 61, 26, "", "v_toggle/cache", "state_q[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6065]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6066]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6067]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6068]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6069]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6070]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6071]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6072]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6073]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6074]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6075]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6076]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6077]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6078]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6079]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6080]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6081]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6082]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6083]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6084]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6085]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6086]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6087]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6088]), first, "rtl/cache.sv", 62, 26, "", "v_toggle/cache", "miss_tag_q[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6089]), first, "rtl/cache.sv", 63, 26, "", "v_toggle/cache", "miss_index_q[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6090]), first, "rtl/cache.sv", 63, 26, "", "v_toggle/cache", "miss_index_q[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6091]), first, "rtl/cache.sv", 63, 26, "", "v_toggle/cache", "miss_index_q[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6092]), first, "rtl/cache.sv", 63, 26, "", "v_toggle/cache", "miss_index_q[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6093]), first, "rtl/cache.sv", 64, 26, "", "v_toggle/cache", "refill_beat_q[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6094]), first, "rtl/cache.sv", 64, 26, "", "v_toggle/cache", "refill_beat_q[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6095]), first, "rtl/cache.sv", 65, 26, "", "v_toggle/cache", "just_refilled_q", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6096]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6097]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6098]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6099]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6100]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6101]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6102]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6103]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6104]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6105]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6106]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6107]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6108]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6109]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6110]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6111]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6112]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6113]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6114]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6115]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6116]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6117]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6118]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6119]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6120]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6121]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6122]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6123]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6124]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6125]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6126]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6127]), first, "rtl/cache.sv", 68, 26, "", "v_toggle/cache", "hit_count_q[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6128]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6129]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6130]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6131]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6132]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6133]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6134]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6135]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6136]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6137]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6138]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6139]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6140]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6141]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6142]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6143]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6144]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6145]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6146]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6147]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6148]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6149]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6150]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6151]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6152]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6153]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6154]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6155]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6156]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6157]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6158]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6159]), first, "rtl/cache.sv", 69, 26, "", "v_toggle/cache", "miss_count_q[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1930]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1931]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1932]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1933]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1934]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1935]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1936]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1937]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1938]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1939]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1940]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1941]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1942]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1943]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1944]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1945]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1946]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1947]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1948]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1949]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1950]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1951]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1952]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1953]), first, "rtl/cache.sv", 72, 26, "", "v_toggle/cache", "req_tag[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1926]), first, "rtl/cache.sv", 73, 26, "", "v_toggle/cache", "req_index[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1927]), first, "rtl/cache.sv", 73, 26, "", "v_toggle/cache", "req_index[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1928]), first, "rtl/cache.sv", 73, 26, "", "v_toggle/cache", "req_index[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1929]), first, "rtl/cache.sv", 73, 26, "", "v_toggle/cache", "req_index[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1924]), first, "rtl/cache.sv", 74, 26, "", "v_toggle/cache", "req_word_off[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1925]), first, "rtl/cache.sv", 74, 26, "", "v_toggle/cache", "req_word_off[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1922]), first, "rtl/cache.sv", 75, 26, "", "v_toggle/cache", "req_byte_off[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1923]), first, "rtl/cache.sv", 75, 26, "", "v_toggle/cache", "req_byte_off[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[243]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[243]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1924]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1925]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1926]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1927]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1928]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1929]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1930]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1931]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1932]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1933]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1934]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1935]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1936]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1937]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1938]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1939]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1940]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1941]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1942]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1943]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1944]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1945]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1946]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1947]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1948]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1949]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1950]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1951]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1952]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1953]), first, "rtl/cache.sv", 76, 26, "", "v_toggle/cache", "req_word_addr[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6160]), first, "rtl/cache.sv", 85, 16, "", "v_toggle/cache", "cache_hit", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6161]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6162]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6163]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6164]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6165]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6166]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6167]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6168]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6169]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6170]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6171]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6172]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6173]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6174]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6175]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6176]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6177]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6178]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6179]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6180]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6181]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6182]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6183]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6184]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6185]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6186]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6187]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6188]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6189]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6190]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6191]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6192]), first, "rtl/cache.sv", 86, 16, "", "v_toggle/cache", "cached_word[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6161]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6162]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6163]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6164]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6165]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6166]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6167]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6168]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6169]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6170]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6171]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6172]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6173]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6174]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6175]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6176]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6177]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6178]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6179]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6180]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6181]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6182]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6183]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6184]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6185]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6186]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6187]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6188]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6189]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6190]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6191]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6192]), first, "rtl/cache.sv", 91, 16, "", "v_toggle/cache", "hit_rdata[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6193]), first, "rtl/cache.sv", 96, 16, "", "v_line/cache", "case", "96");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6194]), first, "rtl/cache.sv", 97, 16, "", "v_line/cache", "case", "97");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6195]), first, "rtl/cache.sv", 98, 16, "", "v_line/cache", "case", "98");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6196]), first, "rtl/cache.sv", 99, 16, "", "v_line/cache", "case", "99");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6197]), first, "rtl/cache.sv", 94, 12, "", "v_line/cache", "case", "94-95");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6198]), first, "rtl/cache.sv", 102, 12, "", "v_line/cache", "case", "102-104");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6199]), first, "rtl/cache.sv", 106, 7, "", "v_line/cache", "case", "106-107");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6200]), first, "rtl/cache.sv", 92, 3, "", "v_line/cache", "block", "92-93");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6201]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6202]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6203]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6204]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6205]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6206]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6207]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6208]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6209]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6210]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6211]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6212]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6213]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6214]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6215]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6216]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6217]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6218]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6219]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6220]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6221]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6222]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6223]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6224]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6225]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6226]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6227]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6228]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6229]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6230]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6231]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6232]), first, "rtl/cache.sv", 113, 16, "", "v_toggle/cache", "merged_wdata[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6233]), first, "rtl/cache.sv", 119, 16, "", "v_line/cache", "case", "119");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6234]), first, "rtl/cache.sv", 120, 16, "", "v_line/cache", "case", "120");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6235]), first, "rtl/cache.sv", 121, 16, "", "v_line/cache", "case", "121");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6236]), first, "rtl/cache.sv", 122, 16, "", "v_line/cache", "case", "122");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6237]), first, "rtl/cache.sv", 117, 12, "", "v_line/cache", "case", "117-118");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6238]), first, "rtl/cache.sv", 126, 9, "", "v_branch/cache", "if", "126-127");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6239]), first, "rtl/cache.sv", 126, 10, "", "v_branch/cache", "else", "129");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6240]), first, "rtl/cache.sv", 125, 12, "", "v_line/cache", "case", "125");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6241]), first, "rtl/cache.sv", 131, 7, "", "v_line/cache", "case", "131-132");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6242]), first, "rtl/cache.sv", 114, 3, "", "v_line/cache", "block", "114-116");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6243]), first, "rtl/cache.sv", 151, 11, "", "v_branch/cache", "if", "151-156");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6244]), first, "rtl/cache.sv", 151, 12, "", "v_branch/cache", "else", "157-159");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6245]), first, "rtl/cache.sv", 150, 18, "", "v_line/cache", "if", "150");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6246]), first, "rtl/cache.sv", 150, 19, "", "v_line/cache", "else", "161,163");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6247]), first, "rtl/cache.sv", 148, 9, "", "v_line/cache", "elsif", "148-149");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6248]), first, "rtl/cache.sv", 147, 13, "", "v_line/cache", "case", "147");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6249]), first, "rtl/cache.sv", 167, 15, "", "v_line/cache", "case", "167-173");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6250]), first, "rtl/cache.sv", 138, 3, "", "v_line/cache", "block", "138-144,146");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6251]), first, "rtl/cache.sv", 191, 9, "", "v_line/cache", "block", "191-192");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6252]), first, "rtl/cache.sv", 188, 7, "", "v_line/cache", "block", "188-191");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6253]), first, "rtl/cache.sv", 204, 17, "", "v_branch/cache", "if", "204-205");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6254]), first, "rtl/cache.sv", 204, 18, "", "v_branch/cache", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6255]), first, "rtl/cache.sv", 202, 15, "", "v_branch/cache", "if", "202-203,206");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6256]), first, "rtl/cache.sv", 202, 16, "", "v_branch/cache", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6257]), first, "rtl/cache.sv", 209, 15, "", "v_branch/cache", "if", "209-210");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6258]), first, "rtl/cache.sv", 209, 16, "", "v_branch/cache", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6259]), first, "rtl/cache.sv", 201, 13, "", "v_branch/cache", "if", "201");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6260]), first, "rtl/cache.sv", 201, 14, "", "v_branch/cache", "else", "208,211");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6261]), first, "rtl/cache.sv", 200, 20, "", "v_line/cache", "if", "200");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6262]), first, "rtl/cache.sv", 200, 21, "", "v_line/cache", "else", "213,215-221");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6263]), first, "rtl/cache.sv", 198, 11, "", "v_line/cache", "elsif", "198-199");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6264]), first, "rtl/cache.sv", 197, 15, "", "v_line/cache", "case", "197");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6265]), first, "rtl/cache.sv", 228, 13, "", "v_branch/cache", "if", "228-232");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6266]), first, "rtl/cache.sv", 228, 14, "", "v_branch/cache", "else", "233-234");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6267]), first, "rtl/cache.sv", 226, 11, "", "v_branch/cache", "if", "226-227");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6268]), first, "rtl/cache.sv", 226, 12, "", "v_branch/cache", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6269]), first, "rtl/cache.sv", 225, 17, "", "v_line/cache", "case", "225");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6270]), first, "rtl/cache.sv", 180, 5, "", "v_branch/cache", "if", "180-188");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6271]), first, "rtl/cache.sv", 180, 6, "", "v_branch/cache", "else", "195-196");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6272]), first, "rtl/cache.sv", 179, 3, "", "v_line/cache", "block", "179");
}
