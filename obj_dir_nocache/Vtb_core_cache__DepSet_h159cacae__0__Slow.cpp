// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core_cache.h"

VL_ATTR_COLD void Vtb_core_cache___ctor_var_reset(Vtb_core_cache* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_cache___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst_n = VL_RAND_RESET_I(1);
    vlSelf->req_valid = VL_RAND_RESET_I(1);
    vlSelf->req_we = VL_RAND_RESET_I(1);
    vlSelf->req_addr = VL_RAND_RESET_I(32);
    vlSelf->req_wdata = VL_RAND_RESET_I(32);
    vlSelf->req_size = VL_RAND_RESET_I(2);
    vlSelf->resp_rdata = VL_RAND_RESET_I(32);
    vlSelf->resp_ready = VL_RAND_RESET_I(1);
    vlSelf->mem_req_valid = VL_RAND_RESET_I(1);
    vlSelf->mem_req_we = VL_RAND_RESET_I(1);
    vlSelf->mem_req_addr = VL_RAND_RESET_I(32);
    vlSelf->mem_req_wdata = VL_RAND_RESET_I(32);
    vlSelf->mem_resp_rdata = VL_RAND_RESET_I(32);
    vlSelf->mem_resp_ready = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__tag_q[__Vi0] = VL_RAND_RESET_I(24);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->__PVT__data_q[__Vi0][__Vi1] = VL_RAND_RESET_I(32);
        }
    }
    vlSelf->__PVT__state_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__miss_tag_q = VL_RAND_RESET_I(24);
    vlSelf->__PVT__miss_index_q = VL_RAND_RESET_I(4);
    vlSelf->__PVT__refill_beat_q = VL_RAND_RESET_I(2);
    vlSelf->__PVT__just_refilled_q = VL_RAND_RESET_I(1);
    vlSelf->hit_count_q = VL_RAND_RESET_I(32);
    vlSelf->miss_count_q = VL_RAND_RESET_I(32);
    vlSelf->__PVT__cache_hit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cached_word = VL_RAND_RESET_I(32);
    vlSelf->__PVT__hit_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__merged_wdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__req_size = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__Vtogcov__valid_q[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->__Vtogcov__state_q = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__miss_tag_q = VL_RAND_RESET_I(24);
    vlSelf->__Vtogcov__miss_index_q = VL_RAND_RESET_I(4);
    vlSelf->__Vtogcov__refill_beat_q = VL_RAND_RESET_I(2);
    vlSelf->__Vtogcov__just_refilled_q = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_count_q = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__miss_count_q = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__cache_hit = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__cached_word = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__hit_rdata = VL_RAND_RESET_I(32);
    vlSelf->__Vtogcov__merged_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__unnamedblk1__DOT__s = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT__w = 0;
}
