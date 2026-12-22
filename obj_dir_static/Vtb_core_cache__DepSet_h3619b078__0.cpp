// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core_cache.h"

VL_INLINE_OPT void Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[6199]);
    ++(vlSymsp->__Vcoverage[6200]);
    ++(vlSymsp->__Vcoverage[6242]);
    ++(vlSymsp->__Vcoverage[6241]);
    ++(vlSymsp->__Vcoverage[6250]);
}

VL_INLINE_OPT void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0\n"); );
    // Init
    CData/*3:0*/ __Vdlyvdim0__data_q__v0;
    __Vdlyvdim0__data_q__v0 = 0;
    CData/*1:0*/ __Vdlyvdim1__data_q__v0;
    __Vdlyvdim1__data_q__v0 = 0;
    IData/*31:0*/ __Vdlyvval__data_q__v0;
    __Vdlyvval__data_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__data_q__v0;
    __Vdlyvset__data_q__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__tag_q__v0;
    __Vdlyvdim0__tag_q__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tag_q__v0;
    __Vdlyvval__tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tag_q__v0;
    __Vdlyvset__tag_q__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__valid_q__v0;
    __Vdlyvdim0__valid_q__v0 = 0;
    CData/*0:0*/ __Vdly__just_refilled_q;
    __Vdly__just_refilled_q = 0;
    CData/*0:0*/ __Vdly__state_q;
    __Vdly__state_q = 0;
    CData/*3:0*/ __Vdlyvdim0__valid_q__v1;
    __Vdlyvdim0__valid_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__valid_q__v1;
    __Vdlyvset__valid_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__valid_q__v2;
    __Vdlyvset__valid_q__v2 = 0;
    // Body
    ++(vlSymsp->__Vcoverage[6272]);
    if ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6270]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
    }
    __Vdly__just_refilled_q = vlSelf->__PVT__just_refilled_q;
    __Vdlyvset__data_q__v0 = 0U;
    __Vdlyvset__valid_q__v1 = 0U;
    __Vdly__state_q = vlSelf->__PVT__state_q;
    __Vdlyvset__tag_q__v0 = 0U;
    __Vdlyvset__valid_q__v2 = 0U;
    if (vlSymsp->TOP.tb_core__DOT__rst_n) {
        ++(vlSymsp->__Vcoverage[6271]);
        if (vlSelf->__PVT__state_q) {
            if (vlSelf->__PVT__state_q) {
                ++(vlSymsp->__Vcoverage[6269]);
                ++(vlSymsp->__Vcoverage[6267]);
                if ((3U != (IData)(vlSelf->__PVT__refill_beat_q))) {
                    ++(vlSymsp->__Vcoverage[6266]);
                }
                if ((3U == (IData)(vlSelf->__PVT__refill_beat_q))) {
                    ++(vlSymsp->__Vcoverage[6265]);
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
            ++(vlSymsp->__Vcoverage[6264]);
            if ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid)))) {
                ++(vlSymsp->__Vcoverage[6263]);
            }
            if (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid) {
                if (vlSelf->__PVT__cache_hit) {
                    ++(vlSymsp->__Vcoverage[6260]);
                    ++(vlSymsp->__Vcoverage[6261]);
                    if (vlSelf->__PVT__just_refilled_q) {
                        ++(vlSymsp->__Vcoverage[6258]);
                    }
                    if ((1U & (~ (IData)(vlSelf->__PVT__just_refilled_q)))) {
                        ++(vlSymsp->__Vcoverage[6257]);
                    }
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__cache_hit)))) {
                    ++(vlSymsp->__Vcoverage[6262]);
                }
            }
        }
    }
    if (vlSymsp->TOP.tb_core__DOT__rst_n) {
        if (vlSelf->__PVT__state_q) {
            if (vlSelf->__PVT__state_q) {
                __Vdlyvval__data_q__v0 = vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata;
                __Vdlyvset__data_q__v0 = 1U;
                __Vdlyvdim1__data_q__v0 = vlSelf->__PVT__refill_beat_q;
                __Vdlyvdim0__data_q__v0 = vlSelf->__PVT__miss_index_q;
                if ((3U == (IData)(vlSelf->__PVT__refill_beat_q))) {
                    __Vdlyvval__tag_q__v0 = vlSelf->__PVT__miss_tag_q;
                    __Vdlyvset__tag_q__v0 = 1U;
                    __Vdlyvdim0__tag_q__v0 = vlSelf->__PVT__miss_index_q;
                    __Vdlyvdim0__valid_q__v0 = vlSelf->__PVT__miss_index_q;
                    __Vdly__just_refilled_q = 1U;
                    __Vdly__state_q = 0U;
                } else {
                    vlSelf->__PVT__refill_beat_q = 
                        (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__refill_beat_q)));
                }
            }
        } else if (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid) {
            if (vlSelf->__PVT__cache_hit) {
                if ((1U & (~ (IData)(vlSelf->__PVT__just_refilled_q)))) {
                    vlSelf->hit_count_q = ((IData)(1U) 
                                           + vlSelf->hit_count_q);
                }
                __Vdly__just_refilled_q = 0U;
            } else {
                vlSelf->__PVT__refill_beat_q = 0U;
                vlSelf->miss_count_q = ((IData)(1U) 
                                        + vlSelf->miss_count_q);
                __Vdly__state_q = 1U;
                vlSelf->__PVT__miss_tag_q = (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                             >> 8U);
                vlSelf->__PVT__miss_index_q = (0xfU 
                                               & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                                  >> 4U));
                __Vdlyvset__valid_q__v1 = 1U;
                __Vdlyvdim0__valid_q__v1 = (0xfU & 
                                            (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                             >> 4U));
                __Vdly__just_refilled_q = 0U;
            }
        } else {
            __Vdly__just_refilled_q = 0U;
        }
        if ((1U & (~ VL_ONEHOT_I((((IData)(vlSelf->__PVT__state_q) 
                                   << 1U) | (1U & (~ (IData)(vlSelf->__PVT__state_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: cache.sv:196: Assertion failed in %Ntb_core.dut.if_stage_inst.icache_inst: synthesis parallel_case, but multiple matches found\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/cache.sv", 196, "");
            }
        }
    } else {
        vlSelf->__PVT__refill_beat_q = 0U;
        vlSelf->hit_count_q = 0U;
        vlSelf->miss_count_q = 0U;
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT__w = 4U;
        vlSelf->__PVT__unnamedblk1__DOT__s = 0x10U;
        __Vdly__state_q = 0U;
        vlSelf->__PVT__miss_tag_q = 0U;
        vlSelf->__PVT__miss_index_q = 0U;
        __Vdly__just_refilled_q = 0U;
        __Vdlyvset__valid_q__v2 = 1U;
    }
    vlSelf->__PVT__just_refilled_q = __Vdly__just_refilled_q;
    vlSelf->__PVT__state_q = __Vdly__state_q;
    if (__Vdlyvset__data_q__v0) {
        vlSelf->__PVT__data_q[__Vdlyvdim0__data_q__v0][__Vdlyvdim1__data_q__v0] 
            = __Vdlyvval__data_q__v0;
    }
    if (__Vdlyvset__tag_q__v0) {
        vlSelf->__PVT__tag_q[__Vdlyvdim0__tag_q__v0] 
            = __Vdlyvval__tag_q__v0;
        vlSelf->__PVT__valid_q[__Vdlyvdim0__valid_q__v0] = 1U;
    }
    if (__Vdlyvset__valid_q__v1) {
        vlSelf->__PVT__valid_q[__Vdlyvdim0__valid_q__v1] = 0U;
    }
    if (__Vdlyvset__valid_q__v2) {
        vlSelf->__PVT__data_q[0U][0U] = 0U;
        vlSelf->__PVT__data_q[0U][1U] = 0U;
        vlSelf->__PVT__data_q[0U][2U] = 0U;
        vlSelf->__PVT__data_q[0U][3U] = 0U;
        vlSelf->__PVT__data_q[1U][0U] = 0U;
        vlSelf->__PVT__data_q[1U][1U] = 0U;
        vlSelf->__PVT__data_q[1U][2U] = 0U;
        vlSelf->__PVT__data_q[1U][3U] = 0U;
        vlSelf->__PVT__data_q[2U][0U] = 0U;
        vlSelf->__PVT__data_q[2U][1U] = 0U;
        vlSelf->__PVT__data_q[2U][2U] = 0U;
        vlSelf->__PVT__data_q[2U][3U] = 0U;
        vlSelf->__PVT__data_q[3U][0U] = 0U;
        vlSelf->__PVT__data_q[3U][1U] = 0U;
        vlSelf->__PVT__data_q[3U][2U] = 0U;
        vlSelf->__PVT__data_q[3U][3U] = 0U;
        vlSelf->__PVT__data_q[4U][0U] = 0U;
        vlSelf->__PVT__data_q[4U][1U] = 0U;
        vlSelf->__PVT__data_q[4U][2U] = 0U;
        vlSelf->__PVT__data_q[4U][3U] = 0U;
        vlSelf->__PVT__data_q[5U][0U] = 0U;
        vlSelf->__PVT__data_q[5U][1U] = 0U;
        vlSelf->__PVT__data_q[5U][2U] = 0U;
        vlSelf->__PVT__data_q[5U][3U] = 0U;
        vlSelf->__PVT__data_q[6U][0U] = 0U;
        vlSelf->__PVT__data_q[6U][1U] = 0U;
        vlSelf->__PVT__data_q[6U][2U] = 0U;
        vlSelf->__PVT__data_q[6U][3U] = 0U;
        vlSelf->__PVT__data_q[7U][0U] = 0U;
        vlSelf->__PVT__data_q[7U][1U] = 0U;
        vlSelf->__PVT__data_q[7U][2U] = 0U;
        vlSelf->__PVT__data_q[7U][3U] = 0U;
        vlSelf->__PVT__data_q[8U][0U] = 0U;
        vlSelf->__PVT__data_q[8U][1U] = 0U;
        vlSelf->__PVT__data_q[8U][2U] = 0U;
        vlSelf->__PVT__data_q[8U][3U] = 0U;
        vlSelf->__PVT__data_q[9U][0U] = 0U;
        vlSelf->__PVT__data_q[9U][1U] = 0U;
        vlSelf->__PVT__data_q[9U][2U] = 0U;
        vlSelf->__PVT__data_q[9U][3U] = 0U;
        vlSelf->__PVT__data_q[0xaU][0U] = 0U;
        vlSelf->__PVT__data_q[0xaU][1U] = 0U;
        vlSelf->__PVT__data_q[0xaU][2U] = 0U;
        vlSelf->__PVT__data_q[0xaU][3U] = 0U;
        vlSelf->__PVT__data_q[0xbU][0U] = 0U;
        vlSelf->__PVT__data_q[0xbU][1U] = 0U;
        vlSelf->__PVT__data_q[0xbU][2U] = 0U;
        vlSelf->__PVT__data_q[0xbU][3U] = 0U;
        vlSelf->__PVT__data_q[0xcU][0U] = 0U;
        vlSelf->__PVT__data_q[0xcU][1U] = 0U;
        vlSelf->__PVT__data_q[0xcU][2U] = 0U;
        vlSelf->__PVT__data_q[0xcU][3U] = 0U;
        vlSelf->__PVT__data_q[0xdU][0U] = 0U;
        vlSelf->__PVT__data_q[0xdU][1U] = 0U;
        vlSelf->__PVT__data_q[0xdU][2U] = 0U;
        vlSelf->__PVT__data_q[0xdU][3U] = 0U;
        vlSelf->__PVT__data_q[0xeU][0U] = 0U;
        vlSelf->__PVT__data_q[0xeU][1U] = 0U;
        vlSelf->__PVT__data_q[0xeU][2U] = 0U;
        vlSelf->__PVT__data_q[0xeU][3U] = 0U;
        vlSelf->__PVT__data_q[0xfU][0U] = 0U;
        vlSelf->__PVT__data_q[0xfU][1U] = 0U;
        vlSelf->__PVT__data_q[0xfU][2U] = 0U;
        vlSelf->__PVT__data_q[0xfU][3U] = 0U;
        vlSelf->__PVT__tag_q[0U] = 0U;
        vlSelf->__PVT__tag_q[1U] = 0U;
        vlSelf->__PVT__tag_q[2U] = 0U;
        vlSelf->__PVT__tag_q[3U] = 0U;
        vlSelf->__PVT__tag_q[4U] = 0U;
        vlSelf->__PVT__tag_q[5U] = 0U;
        vlSelf->__PVT__tag_q[6U] = 0U;
        vlSelf->__PVT__tag_q[7U] = 0U;
        vlSelf->__PVT__tag_q[8U] = 0U;
        vlSelf->__PVT__tag_q[9U] = 0U;
        vlSelf->__PVT__tag_q[0xaU] = 0U;
        vlSelf->__PVT__tag_q[0xbU] = 0U;
        vlSelf->__PVT__tag_q[0xcU] = 0U;
        vlSelf->__PVT__tag_q[0xdU] = 0U;
        vlSelf->__PVT__tag_q[0xeU] = 0U;
        vlSelf->__PVT__tag_q[0xfU] = 0U;
        vlSelf->__PVT__valid_q[0U] = 0U;
        vlSelf->__PVT__valid_q[1U] = 0U;
        vlSelf->__PVT__valid_q[2U] = 0U;
        vlSelf->__PVT__valid_q[3U] = 0U;
        vlSelf->__PVT__valid_q[4U] = 0U;
        vlSelf->__PVT__valid_q[5U] = 0U;
        vlSelf->__PVT__valid_q[6U] = 0U;
        vlSelf->__PVT__valid_q[7U] = 0U;
        vlSelf->__PVT__valid_q[8U] = 0U;
        vlSelf->__PVT__valid_q[9U] = 0U;
        vlSelf->__PVT__valid_q[0xaU] = 0U;
        vlSelf->__PVT__valid_q[0xbU] = 0U;
        vlSelf->__PVT__valid_q[0xcU] = 0U;
        vlSelf->__PVT__valid_q[0xdU] = 0U;
        vlSelf->__PVT__valid_q[0xeU] = 0U;
        vlSelf->__PVT__valid_q[0xfU] = 0U;
    }
    if (((IData)(vlSelf->__PVT__just_refilled_q) ^ (IData)(vlSelf->__Vtogcov__just_refilled_q))) {
        ++(vlSymsp->__Vcoverage[6095]);
        vlSelf->__Vtogcov__just_refilled_q = vlSelf->__PVT__just_refilled_q;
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
    vlSelf->mem_req_valid = 0U;
    vlSelf->mem_req_we = 0U;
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
}

VL_INLINE_OPT void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__1(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__1\n"); );
    // Body
    vlSelf->__PVT__cached_word = vlSelf->__PVT__data_q
        [(0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                  >> 4U))][(3U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                  >> 2U))];
    vlSelf->__PVT__cache_hit = (vlSelf->__PVT__valid_q
                                [(0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                          >> 4U))] 
                                & (vlSelf->__PVT__tag_q
                                   [(0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                             >> 4U))] 
                                   == (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                       >> 8U)));
    if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
        if ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid)))) {
            ++(vlSymsp->__Vcoverage[6247]);
        }
        if (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid) {
            if (vlSelf->__PVT__cache_hit) {
                ++(vlSymsp->__Vcoverage[6244]);
                ++(vlSymsp->__Vcoverage[6245]);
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
    vlSelf->__PVT__merged_wdata = 0U;
    if (((IData)(vlSelf->__PVT__cache_hit) ^ (IData)(vlSelf->__Vtogcov__cache_hit))) {
        ++(vlSymsp->__Vcoverage[6160]);
        vlSelf->__Vtogcov__cache_hit = vlSelf->__PVT__cache_hit;
    }
    vlSelf->resp_rdata = 0U;
    vlSelf->resp_ready = 1U;
    if (vlSelf->__PVT__state_q) {
        if (vlSelf->__PVT__state_q) {
            vlSelf->resp_rdata = 0U;
            vlSelf->resp_ready = 0U;
        }
    } else {
        if (vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid) {
            if (vlSelf->__PVT__cache_hit) {
                vlSelf->resp_rdata = vlSelf->__PVT__cached_word;
            }
        }
        vlSelf->resp_ready = ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid))) 
                              || (IData)(vlSelf->__PVT__cache_hit));
    }
    if ((1U & vlSelf->__Vtogcov__merged_wdata)) {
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
}

VL_INLINE_OPT void Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[6200]);
    ++(vlSymsp->__Vcoverage[6242]);
    ++(vlSymsp->__Vcoverage[6250]);
}

VL_INLINE_OPT void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0\n"); );
    // Init
    CData/*3:0*/ __Vdlyvdim0__data_q__v0;
    __Vdlyvdim0__data_q__v0 = 0;
    CData/*1:0*/ __Vdlyvdim1__data_q__v0;
    __Vdlyvdim1__data_q__v0 = 0;
    IData/*31:0*/ __Vdlyvval__data_q__v0;
    __Vdlyvval__data_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__data_q__v0;
    __Vdlyvset__data_q__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__tag_q__v0;
    __Vdlyvdim0__tag_q__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tag_q__v0;
    __Vdlyvval__tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tag_q__v0;
    __Vdlyvset__tag_q__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__valid_q__v0;
    __Vdlyvdim0__valid_q__v0 = 0;
    CData/*0:0*/ __Vdly__just_refilled_q;
    __Vdly__just_refilled_q = 0;
    CData/*0:0*/ __Vdly__state_q;
    __Vdly__state_q = 0;
    IData/*31:0*/ __Vdly__hit_count_q;
    __Vdly__hit_count_q = 0;
    CData/*3:0*/ __Vdlyvdim0__data_q__v1;
    __Vdlyvdim0__data_q__v1 = 0;
    CData/*1:0*/ __Vdlyvdim1__data_q__v1;
    __Vdlyvdim1__data_q__v1 = 0;
    IData/*31:0*/ __Vdlyvval__data_q__v1;
    __Vdlyvval__data_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__data_q__v1;
    __Vdlyvset__data_q__v1 = 0;
    CData/*3:0*/ __Vdlyvdim0__valid_q__v1;
    __Vdlyvdim0__valid_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__valid_q__v1;
    __Vdlyvset__valid_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__valid_q__v2;
    __Vdlyvset__valid_q__v2 = 0;
    // Body
    ++(vlSymsp->__Vcoverage[6272]);
    if ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6270]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6251]);
        ++(vlSymsp->__Vcoverage[6252]);
    }
    __Vdly__just_refilled_q = vlSelf->__PVT__just_refilled_q;
    __Vdly__hit_count_q = vlSelf->hit_count_q;
    __Vdlyvset__data_q__v0 = 0U;
    __Vdlyvset__data_q__v1 = 0U;
    __Vdly__state_q = vlSelf->__PVT__state_q;
    __Vdlyvset__valid_q__v1 = 0U;
    __Vdlyvset__tag_q__v0 = 0U;
    __Vdlyvset__valid_q__v2 = 0U;
    if (vlSymsp->TOP.tb_core__DOT__rst_n) {
        ++(vlSymsp->__Vcoverage[6271]);
        if (vlSelf->__PVT__state_q) {
            if (vlSelf->__PVT__state_q) {
                ++(vlSymsp->__Vcoverage[6269]);
                ++(vlSymsp->__Vcoverage[6267]);
                if ((3U != (IData)(vlSelf->__PVT__refill_beat_q))) {
                    ++(vlSymsp->__Vcoverage[6266]);
                }
                if ((3U == (IData)(vlSelf->__PVT__refill_beat_q))) {
                    ++(vlSymsp->__Vcoverage[6265]);
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->__PVT__state_q)))) {
            ++(vlSymsp->__Vcoverage[6264]);
            if ((1U & (~ (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid)))) {
                ++(vlSymsp->__Vcoverage[6263]);
            }
            if (vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid) {
                if (vlSelf->__PVT__cache_hit) {
                    ++(vlSymsp->__Vcoverage[6261]);
                    if ((1U & (~ (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                  >> 0x13U)))) {
                        ++(vlSymsp->__Vcoverage[6260]);
                        if (vlSelf->__PVT__just_refilled_q) {
                            ++(vlSymsp->__Vcoverage[6258]);
                        }
                        if ((1U & (~ (IData)(vlSelf->__PVT__just_refilled_q)))) {
                            ++(vlSymsp->__Vcoverage[6257]);
                        }
                    }
                    if ((0x80000U & vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
                        ++(vlSymsp->__Vcoverage[6255]);
                        ++(vlSymsp->__Vcoverage[6259]);
                        if ((1U & (~ (IData)(vlSelf->__PVT__just_refilled_q)))) {
                            ++(vlSymsp->__Vcoverage[6253]);
                        }
                        if (vlSelf->__PVT__just_refilled_q) {
                            ++(vlSymsp->__Vcoverage[6254]);
                        }
                    }
                }
                if ((1U & (~ (IData)(vlSelf->__PVT__cache_hit)))) {
                    ++(vlSymsp->__Vcoverage[6262]);
                }
            }
        }
    }
    if (vlSymsp->TOP.tb_core__DOT__rst_n) {
        if (vlSelf->__PVT__state_q) {
            if (vlSelf->__PVT__state_q) {
                __Vdlyvval__data_q__v0 = vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word;
                __Vdlyvset__data_q__v0 = 1U;
                __Vdlyvdim1__data_q__v0 = vlSelf->__PVT__refill_beat_q;
                __Vdlyvdim0__data_q__v0 = vlSelf->__PVT__miss_index_q;
                if ((3U == (IData)(vlSelf->__PVT__refill_beat_q))) {
                    __Vdlyvval__tag_q__v0 = vlSelf->__PVT__miss_tag_q;
                    __Vdlyvset__tag_q__v0 = 1U;
                    __Vdlyvdim0__tag_q__v0 = vlSelf->__PVT__miss_index_q;
                    __Vdlyvdim0__valid_q__v0 = vlSelf->__PVT__miss_index_q;
                    __Vdly__just_refilled_q = 1U;
                    __Vdly__state_q = 0U;
                } else {
                    vlSelf->__PVT__refill_beat_q = 
                        (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__refill_beat_q)));
                }
            }
        } else if (vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid) {
            if (vlSelf->__PVT__cache_hit) {
                if ((0x80000U & vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
                    if ((1U & (~ (IData)(vlSelf->__PVT__just_refilled_q)))) {
                        __Vdly__hit_count_q = ((IData)(1U) 
                                               + vlSelf->hit_count_q);
                    }
                    __Vdlyvval__data_q__v1 = vlSelf->__PVT__merged_wdata;
                    __Vdlyvset__data_q__v1 = 1U;
                    __Vdlyvdim1__data_q__v1 = (3U & 
                                               (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                                >> 2U));
                    __Vdlyvdim0__data_q__v1 = (0xfU 
                                               & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                                  >> 4U));
                    __Vdly__just_refilled_q = 0U;
                } else {
                    if ((1U & (~ (IData)(vlSelf->__PVT__just_refilled_q)))) {
                        __Vdly__hit_count_q = ((IData)(1U) 
                                               + vlSelf->hit_count_q);
                    }
                    __Vdly__just_refilled_q = 0U;
                }
            } else {
                vlSelf->__PVT__refill_beat_q = 0U;
                vlSelf->miss_count_q = ((IData)(1U) 
                                        + vlSelf->miss_count_q);
                __Vdly__state_q = 1U;
                vlSelf->__PVT__miss_tag_q = (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                             >> 8U);
                vlSelf->__PVT__miss_index_q = (0xfU 
                                               & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                                  >> 4U));
                __Vdlyvset__valid_q__v1 = 1U;
                __Vdlyvdim0__valid_q__v1 = (0xfU & 
                                            (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                             >> 4U));
                __Vdly__just_refilled_q = 0U;
            }
        } else {
            __Vdly__just_refilled_q = 0U;
        }
        if ((1U & (~ VL_ONEHOT_I((((IData)(vlSelf->__PVT__state_q) 
                                   << 1U) | (1U & (~ (IData)(vlSelf->__PVT__state_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: cache.sv:196: Assertion failed in %Ntb_core.dut.mem_stage_inst.dcache_inst: synthesis parallel_case, but multiple matches found\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/cache.sv", 196, "");
            }
        }
    } else {
        vlSelf->__PVT__refill_beat_q = 0U;
        __Vdly__hit_count_q = 0U;
        vlSelf->miss_count_q = 0U;
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT__w = 4U;
        vlSelf->__PVT__unnamedblk1__DOT__s = 0x10U;
        __Vdly__state_q = 0U;
        vlSelf->__PVT__miss_tag_q = 0U;
        vlSelf->__PVT__miss_index_q = 0U;
        __Vdly__just_refilled_q = 0U;
        __Vdlyvset__valid_q__v2 = 1U;
    }
    vlSelf->__PVT__just_refilled_q = __Vdly__just_refilled_q;
    vlSelf->hit_count_q = __Vdly__hit_count_q;
    vlSelf->__PVT__state_q = __Vdly__state_q;
    if (__Vdlyvset__data_q__v0) {
        vlSelf->__PVT__data_q[__Vdlyvdim0__data_q__v0][__Vdlyvdim1__data_q__v0] 
            = __Vdlyvval__data_q__v0;
    }
    if (__Vdlyvset__data_q__v1) {
        vlSelf->__PVT__data_q[__Vdlyvdim0__data_q__v1][__Vdlyvdim1__data_q__v1] 
            = __Vdlyvval__data_q__v1;
    }
    if (__Vdlyvset__tag_q__v0) {
        vlSelf->__PVT__tag_q[__Vdlyvdim0__tag_q__v0] 
            = __Vdlyvval__tag_q__v0;
        vlSelf->__PVT__valid_q[__Vdlyvdim0__valid_q__v0] = 1U;
    }
    if (__Vdlyvset__valid_q__v1) {
        vlSelf->__PVT__valid_q[__Vdlyvdim0__valid_q__v1] = 0U;
    }
    if (__Vdlyvset__valid_q__v2) {
        vlSelf->__PVT__data_q[0U][0U] = 0U;
        vlSelf->__PVT__data_q[0U][1U] = 0U;
        vlSelf->__PVT__data_q[0U][2U] = 0U;
        vlSelf->__PVT__data_q[0U][3U] = 0U;
        vlSelf->__PVT__data_q[1U][0U] = 0U;
        vlSelf->__PVT__data_q[1U][1U] = 0U;
        vlSelf->__PVT__data_q[1U][2U] = 0U;
        vlSelf->__PVT__data_q[1U][3U] = 0U;
        vlSelf->__PVT__data_q[2U][0U] = 0U;
        vlSelf->__PVT__data_q[2U][1U] = 0U;
        vlSelf->__PVT__data_q[2U][2U] = 0U;
        vlSelf->__PVT__data_q[2U][3U] = 0U;
        vlSelf->__PVT__data_q[3U][0U] = 0U;
        vlSelf->__PVT__data_q[3U][1U] = 0U;
        vlSelf->__PVT__data_q[3U][2U] = 0U;
        vlSelf->__PVT__data_q[3U][3U] = 0U;
        vlSelf->__PVT__data_q[4U][0U] = 0U;
        vlSelf->__PVT__data_q[4U][1U] = 0U;
        vlSelf->__PVT__data_q[4U][2U] = 0U;
        vlSelf->__PVT__data_q[4U][3U] = 0U;
        vlSelf->__PVT__data_q[5U][0U] = 0U;
        vlSelf->__PVT__data_q[5U][1U] = 0U;
        vlSelf->__PVT__data_q[5U][2U] = 0U;
        vlSelf->__PVT__data_q[5U][3U] = 0U;
        vlSelf->__PVT__data_q[6U][0U] = 0U;
        vlSelf->__PVT__data_q[6U][1U] = 0U;
        vlSelf->__PVT__data_q[6U][2U] = 0U;
        vlSelf->__PVT__data_q[6U][3U] = 0U;
        vlSelf->__PVT__data_q[7U][0U] = 0U;
        vlSelf->__PVT__data_q[7U][1U] = 0U;
        vlSelf->__PVT__data_q[7U][2U] = 0U;
        vlSelf->__PVT__data_q[7U][3U] = 0U;
        vlSelf->__PVT__data_q[8U][0U] = 0U;
        vlSelf->__PVT__data_q[8U][1U] = 0U;
        vlSelf->__PVT__data_q[8U][2U] = 0U;
        vlSelf->__PVT__data_q[8U][3U] = 0U;
        vlSelf->__PVT__data_q[9U][0U] = 0U;
        vlSelf->__PVT__data_q[9U][1U] = 0U;
        vlSelf->__PVT__data_q[9U][2U] = 0U;
        vlSelf->__PVT__data_q[9U][3U] = 0U;
        vlSelf->__PVT__data_q[0xaU][0U] = 0U;
        vlSelf->__PVT__data_q[0xaU][1U] = 0U;
        vlSelf->__PVT__data_q[0xaU][2U] = 0U;
        vlSelf->__PVT__data_q[0xaU][3U] = 0U;
        vlSelf->__PVT__data_q[0xbU][0U] = 0U;
        vlSelf->__PVT__data_q[0xbU][1U] = 0U;
        vlSelf->__PVT__data_q[0xbU][2U] = 0U;
        vlSelf->__PVT__data_q[0xbU][3U] = 0U;
        vlSelf->__PVT__data_q[0xcU][0U] = 0U;
        vlSelf->__PVT__data_q[0xcU][1U] = 0U;
        vlSelf->__PVT__data_q[0xcU][2U] = 0U;
        vlSelf->__PVT__data_q[0xcU][3U] = 0U;
        vlSelf->__PVT__data_q[0xdU][0U] = 0U;
        vlSelf->__PVT__data_q[0xdU][1U] = 0U;
        vlSelf->__PVT__data_q[0xdU][2U] = 0U;
        vlSelf->__PVT__data_q[0xdU][3U] = 0U;
        vlSelf->__PVT__data_q[0xeU][0U] = 0U;
        vlSelf->__PVT__data_q[0xeU][1U] = 0U;
        vlSelf->__PVT__data_q[0xeU][2U] = 0U;
        vlSelf->__PVT__data_q[0xeU][3U] = 0U;
        vlSelf->__PVT__data_q[0xfU][0U] = 0U;
        vlSelf->__PVT__data_q[0xfU][1U] = 0U;
        vlSelf->__PVT__data_q[0xfU][2U] = 0U;
        vlSelf->__PVT__data_q[0xfU][3U] = 0U;
        vlSelf->__PVT__tag_q[0U] = 0U;
        vlSelf->__PVT__tag_q[1U] = 0U;
        vlSelf->__PVT__tag_q[2U] = 0U;
        vlSelf->__PVT__tag_q[3U] = 0U;
        vlSelf->__PVT__tag_q[4U] = 0U;
        vlSelf->__PVT__tag_q[5U] = 0U;
        vlSelf->__PVT__tag_q[6U] = 0U;
        vlSelf->__PVT__tag_q[7U] = 0U;
        vlSelf->__PVT__tag_q[8U] = 0U;
        vlSelf->__PVT__tag_q[9U] = 0U;
        vlSelf->__PVT__tag_q[0xaU] = 0U;
        vlSelf->__PVT__tag_q[0xbU] = 0U;
        vlSelf->__PVT__tag_q[0xcU] = 0U;
        vlSelf->__PVT__tag_q[0xdU] = 0U;
        vlSelf->__PVT__tag_q[0xeU] = 0U;
        vlSelf->__PVT__tag_q[0xfU] = 0U;
        vlSelf->__PVT__valid_q[0U] = 0U;
        vlSelf->__PVT__valid_q[1U] = 0U;
        vlSelf->__PVT__valid_q[2U] = 0U;
        vlSelf->__PVT__valid_q[3U] = 0U;
        vlSelf->__PVT__valid_q[4U] = 0U;
        vlSelf->__PVT__valid_q[5U] = 0U;
        vlSelf->__PVT__valid_q[6U] = 0U;
        vlSelf->__PVT__valid_q[7U] = 0U;
        vlSelf->__PVT__valid_q[8U] = 0U;
        vlSelf->__PVT__valid_q[9U] = 0U;
        vlSelf->__PVT__valid_q[0xaU] = 0U;
        vlSelf->__PVT__valid_q[0xbU] = 0U;
        vlSelf->__PVT__valid_q[0xcU] = 0U;
        vlSelf->__PVT__valid_q[0xdU] = 0U;
        vlSelf->__PVT__valid_q[0xeU] = 0U;
        vlSelf->__PVT__valid_q[0xfU] = 0U;
    }
    if (((IData)(vlSelf->__PVT__just_refilled_q) ^ (IData)(vlSelf->__Vtogcov__just_refilled_q))) {
        ++(vlSymsp->__Vcoverage[6095]);
        vlSelf->__Vtogcov__just_refilled_q = vlSelf->__PVT__just_refilled_q;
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
}

VL_INLINE_OPT void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__1(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__1\n"); );
    // Body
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
    if ((0U == (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[6197]);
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
            if ((2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)) {
                ++(vlSymsp->__Vcoverage[6238]);
            }
            if ((1U & (~ (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                          >> 1U)))) {
                ++(vlSymsp->__Vcoverage[6239]);
            }
        }
        if ((1U != (3U & (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[6241]);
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
}

VL_INLINE_OPT void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__2(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__2\n"); );
    // Body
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
    vlSelf->mem_req_valid = 0U;
    vlSelf->mem_req_we = 0U;
    vlSelf->mem_req_addr = 0U;
    vlSelf->resp_ready = 1U;
    vlSelf->mem_req_wdata = 0U;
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
