// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core_tlb.h"

VL_ATTR_COLD void Vtb_core_tlb___ctor_var_reset(Vtb_core_tlb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_tlb___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst_n = VL_RAND_RESET_I(1);
    vlSelf->lookup_valid = VL_RAND_RESET_I(1);
    vlSelf->vaddr = VL_RAND_RESET_I(32);
    vlSelf->tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->paddr = VL_RAND_RESET_I(32);
    vlSelf->refill_en = VL_RAND_RESET_I(1);
    vlSelf->refill_vpn = VL_RAND_RESET_I(20);
    vlSelf->refill_ppn = VL_RAND_RESET_I(20);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__vpn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__ppn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__perm_q[__Vi0] = VL_RAND_RESET_I(3);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__lru_age_q[__Vi0] = VL_RAND_RESET_I(3);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->__PVT__pt_mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__state_q = VL_RAND_RESET_I(2);
    vlSelf->__PVT__miss_vpn_q = VL_RAND_RESET_I(20);
    vlSelf->__PVT__walk_cnt_q = VL_RAND_RESET_I(2);
    vlSelf->__PVT__just_refilled_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__hit_count_q = VL_RAND_RESET_I(32);
    vlSelf->miss_count_q = VL_RAND_RESET_I(32);
    vlSelf->evict_count_q = VL_RAND_RESET_I(32);
    vlSelf->__PVT__hit_found = VL_RAND_RESET_I(1);
    vlSelf->__PVT__hit_idx = VL_RAND_RESET_I(3);
    vlSelf->__PVT__hit_ppn = VL_RAND_RESET_I(20);
    vlSelf->__PVT__tlb_fault = VL_RAND_RESET_I(1);
    vlSelf->__PVT__victim_idx = VL_RAND_RESET_I(3);
    vlSelf->__PVT__refill_idx = VL_RAND_RESET_I(3);
    vlSelf->__PVT__pte_word = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pte_ok = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lru_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lru_idx = VL_RAND_RESET_I(3);
    vlSelf->__PVT__lru_old_age = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vtogcov__valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vtogcov__vpn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vtogcov__ppn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vtogcov__perm_q[__Vi0] = VL_RAND_RESET_I(3);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vtogcov__lru_age_q[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->__Vtogcov__state_q = VL_RAND_RESET_I(2);
    vlSelf->__Vtogcov__miss_vpn_q = VL_RAND_RESET_I(20);
    vlSelf->__Vtogcov__walk_cnt_q = VL_RAND_RESET_I(2);
    vlSelf->__Vtogcov__just_refilled_q = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_count_q = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__miss_count_q = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__evict_count_q = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__hit_found = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_idx = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__hit_ppn = VL_RAND_RESET_I(20);
    vlSelf->__Vtogcov__tlb_fault = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__victim_idx = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__refill_idx = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__pte_word = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__pte_ok = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__lru_en = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__lru_idx = VL_RAND_RESET_I(3);
    vlSelf->__Vtogcov__lru_old_age = VL_RAND_RESET_I(3);
    vlSelf->__PVT__unnamedblk1__DOT__p = 0;
    vlSelf->__PVT__unnamedblk6__DOT__i = 0;
    vlSelf->__PVT__unnamedblk5__DOT__i = 0;
    vlSelf->__PVT__unnamedblk7__DOT__n_match = 0;
    vlSelf->__PVT__unnamedblk7__DOT__unnamedblk8__DOT__i = 0;
    vlSelf->__Vdlyvdim0__vpn_q__v0 = 0;
    vlSelf->__Vdlyvval__vpn_q__v0 = VL_RAND_RESET_I(20);
    vlSelf->__Vdlyvset__vpn_q__v0 = 0;
    vlSelf->__Vdlyvdim0__valid_q__v0 = 0;
    vlSelf->__Vdlyvset__valid_q__v0 = 0;
    vlSelf->__Vdlyvset__valid_q__v1 = 0;
}
