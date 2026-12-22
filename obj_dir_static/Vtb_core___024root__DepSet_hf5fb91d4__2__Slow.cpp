// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__1\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__Vfuncout = 0;
    IData/*31:0*/ __Vilp;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r = 0;
    // Body
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3146]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3147]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3148]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3149]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3150]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3151]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3152]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3153]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3154]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3155]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3156]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3157]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3158]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3159]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3160]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3161]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3162]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3163]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3164]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3165]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3166]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3167]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3168]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3169]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3170]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3171]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3172]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3173]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3174]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3175]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3176]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3177]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3178]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3179]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3180]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3181]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3182]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3183]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3184]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3185]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3186]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3187]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3188]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3189]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3190]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3191]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3192]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3193]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3194]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3195]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3196]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3197]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3198]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3199]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3200]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3201]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3202]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3203]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3204]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3205]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3206]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3207]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3208]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3209]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3210]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3211]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3212]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3213]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3214]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3215]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3216]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3217]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3218]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3219]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3220]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3221]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3222]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3223]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3224]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3225]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3226]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3227]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3228]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3229]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3230]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3231]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3232]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3233]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3234]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3235]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3236]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3237]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3238]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3239]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3240]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3241]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3242]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3243]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3244]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3245]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3246]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3247]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3248]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3249]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3250]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3251]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3252]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3253]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3254]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3255]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3256]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3257]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3258]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3259]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3260]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xfbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3261]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xf7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3262]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3263]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3264]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0xbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3265]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U] 
            = ((0x7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[1189]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[1190]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[1191]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[1U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [1U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[1192]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[1U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [1U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[1193]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[2U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [2U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[1194]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[2U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [2U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[1195]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[3U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [3U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[1196]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[3U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [3U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[1197]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[4U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [4U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[1198]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[4U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [4U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[1199]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[5U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [5U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[1200]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[5U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [5U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[1201]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[6U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [6U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[1202]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[6U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [6U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[1203]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[7U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [7U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [7U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[1204]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[7U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [7U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [7U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [8U]))) {
        ++(vlSymsp->__Vcoverage[1205]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[8U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [8U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [8U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [8U]))) {
        ++(vlSymsp->__Vcoverage[1206]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[8U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [8U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [8U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [9U]))) {
        ++(vlSymsp->__Vcoverage[1207]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[9U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [9U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [9U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [9U]))) {
        ++(vlSymsp->__Vcoverage[1208]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[9U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [9U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [9U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[1209]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xaU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xaU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xaU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[1210]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xaU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xaU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xaU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[1211]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xbU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xbU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xbU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[1212]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xbU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xbU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xbU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[1213]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xcU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xcU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xcU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[1214]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xcU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xcU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xcU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[1215]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xdU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xdU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xdU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[1216]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xdU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xdU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xdU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[1217]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xeU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xeU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xeU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[1218]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xeU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xeU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xeU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[1219]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xfU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xfU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xfU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[1220]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xfU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xfU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xfU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[1221]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x10U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x10U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x10U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[1222]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x10U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x10U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x10U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[1223]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x11U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x11U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x11U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[1224]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x11U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x11U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x11U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[1225]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x12U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x12U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x12U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[1226]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x12U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x12U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x12U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[1227]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x13U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x13U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x13U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[1228]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x13U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x13U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x13U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[1229]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x14U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x14U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x14U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[1230]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x14U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x14U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x14U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[1231]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x15U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x15U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x15U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[1232]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x15U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x15U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x15U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[1233]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x16U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x16U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x16U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[1234]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x16U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x16U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x16U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[1235]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x17U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x17U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x17U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[1236]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x17U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x17U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x17U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[1237]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x18U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x18U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x18U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[1238]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x18U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x18U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x18U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[1239]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x19U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x19U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x19U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[1240]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x19U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x19U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x19U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[1241]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[1242]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[1243]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[1244]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[1245]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[1246]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[1247]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[1248]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[1249]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[1250]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[1251]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[1252]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[1253]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x20U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x20U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x20U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[1254]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x20U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x20U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x20U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[1255]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x21U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x21U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x21U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[1256]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x21U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x21U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x21U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[1257]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x22U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x22U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x22U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[1258]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x22U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x22U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x22U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[1259]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x23U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x23U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x23U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[1260]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x23U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x23U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x23U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[1261]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x24U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x24U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x24U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[1262]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x24U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x24U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x24U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[1263]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x25U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x25U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x25U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[1264]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x25U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x25U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x25U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[1265]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x26U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x26U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x26U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[1266]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x26U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x26U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x26U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[1267]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x27U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x27U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x27U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[1268]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x27U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x27U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x27U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[1269]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x28U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x28U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x28U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[1270]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x28U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x28U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x28U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[1271]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x29U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x29U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x29U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[1272]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x29U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x29U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x29U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[1273]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[1274]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[1275]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[1276]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[1277]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[1278]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[1279]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[1280]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[1281]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[1282]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[1283]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[1284]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[1285]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x30U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x30U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x30U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[1286]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x30U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x30U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x30U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[1287]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x31U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x31U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x31U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[1288]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x31U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x31U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x31U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[1289]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x32U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x32U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x32U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[1290]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x32U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x32U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x32U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[1291]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x33U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x33U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x33U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[1292]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x33U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x33U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x33U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[1293]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x34U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x34U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x34U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[1294]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x34U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x34U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x34U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[1295]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x35U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x35U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x35U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[1296]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x35U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x35U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x35U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[1297]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x36U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x36U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x36U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[1298]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x36U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x36U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x36U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[1299]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x37U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x37U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x37U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[1300]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x37U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x37U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x37U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[1301]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x38U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x38U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x38U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[1302]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x38U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x38U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x38U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[1303]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x39U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x39U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x39U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[1304]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x39U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x39U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x39U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[1305]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[1306]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[1307]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[1308]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[1309]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[1310]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[1311]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[1312]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[1313]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[1314]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[1315]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[1316]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0U]))) {
        ++(vlSymsp->__Vcoverage[5460]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0U]))) {
        ++(vlSymsp->__Vcoverage[5461]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [1U]))) {
        ++(vlSymsp->__Vcoverage[5462]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[1U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [1U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [1U]))) {
        ++(vlSymsp->__Vcoverage[5463]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[1U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [1U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [2U]))) {
        ++(vlSymsp->__Vcoverage[5464]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[2U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [2U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [2U]))) {
        ++(vlSymsp->__Vcoverage[5465]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[2U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [2U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [3U]))) {
        ++(vlSymsp->__Vcoverage[5466]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[3U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [3U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [3U]))) {
        ++(vlSymsp->__Vcoverage[5467]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[3U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [3U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [4U]))) {
        ++(vlSymsp->__Vcoverage[5468]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[4U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [4U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [4U]))) {
        ++(vlSymsp->__Vcoverage[5469]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[4U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [4U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [5U]))) {
        ++(vlSymsp->__Vcoverage[5470]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[5U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [5U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [5U]))) {
        ++(vlSymsp->__Vcoverage[5471]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[5U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [5U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [6U]))) {
        ++(vlSymsp->__Vcoverage[5472]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[6U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [6U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [6U]))) {
        ++(vlSymsp->__Vcoverage[5473]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[6U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [6U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [7U]))) {
        ++(vlSymsp->__Vcoverage[5474]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[7U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [7U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [7U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [7U]))) {
        ++(vlSymsp->__Vcoverage[5475]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[7U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [7U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [7U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [8U]))) {
        ++(vlSymsp->__Vcoverage[5476]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[8U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [8U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [8U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [8U]))) {
        ++(vlSymsp->__Vcoverage[5477]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[8U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [8U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [8U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [9U]))) {
        ++(vlSymsp->__Vcoverage[5478]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[9U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [9U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [9U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [9U]))) {
        ++(vlSymsp->__Vcoverage[5479]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[9U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [9U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [9U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[5480]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xaU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xaU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xaU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[5481]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xaU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xaU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xaU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[5482]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xbU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xbU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xbU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[5483]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xbU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xbU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xbU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[5484]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xcU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xcU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xcU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[5485]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xcU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xcU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xcU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[5486]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xdU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xdU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xdU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[5487]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xdU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xdU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xdU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[5488]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xeU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xeU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xeU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[5489]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xeU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xeU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xeU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[5490]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xfU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xfU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xfU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[5491]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xfU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xfU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xfU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[5492]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x10U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x10U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x10U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[5493]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x10U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x10U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x10U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[5494]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x11U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x11U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x11U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[5495]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x11U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x11U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x11U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[5496]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x12U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x12U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x12U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[5497]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x12U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x12U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x12U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[5498]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x13U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x13U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x13U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[5499]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x13U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x13U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x13U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[5500]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x14U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x14U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x14U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[5501]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x14U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x14U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x14U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[5502]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x15U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x15U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x15U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[5503]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x15U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x15U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x15U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[5504]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x16U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x16U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x16U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[5505]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x16U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x16U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x16U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[5506]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x17U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x17U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x17U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[5507]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x17U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x17U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x17U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[5508]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x18U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x18U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x18U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[5509]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x18U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x18U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x18U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[5510]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x19U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x19U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x19U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[5511]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x19U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x19U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x19U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[5512]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[5513]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[5514]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[5515]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[5516]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[5517]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[5518]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[5519]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[5520]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[5521]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[5522]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[5523]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[5524]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x20U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x20U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x20U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[5525]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x20U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x20U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x20U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[5526]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x21U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x21U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x21U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[5527]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x21U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x21U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x21U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[5528]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x22U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x22U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x22U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[5529]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x22U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x22U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x22U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[5530]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x23U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x23U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x23U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[5531]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x23U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x23U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x23U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[5532]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x24U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x24U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x24U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[5533]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x24U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x24U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x24U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[5534]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x25U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x25U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x25U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[5535]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x25U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x25U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x25U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[5536]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x26U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x26U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x26U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[5537]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x26U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x26U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x26U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[5538]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x27U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x27U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x27U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[5539]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x27U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x27U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x27U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[5540]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x28U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x28U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x28U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[5541]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x28U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x28U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x28U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[5542]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x29U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x29U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x29U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[5543]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x29U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x29U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x29U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[5544]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[5545]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[5546]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[5547]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[5548]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[5549]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[5550]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[5551]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[5552]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[5553]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[5554]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[5555]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[5556]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x30U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x30U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x30U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[5557]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x30U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x30U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x30U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[5558]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x31U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x31U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x31U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[5559]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x31U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x31U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x31U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[5560]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x32U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x32U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x32U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[5561]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x32U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x32U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x32U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[5562]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x33U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x33U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x33U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[5563]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x33U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x33U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x33U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[5564]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x34U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x34U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x34U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[5565]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x34U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x34U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x34U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[5566]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x35U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x35U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x35U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[5567]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x35U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x35U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x35U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[5568]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x36U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x36U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x36U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[5569]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x36U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x36U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x36U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[5570]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x37U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x37U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x37U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[5571]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x37U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x37U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x37U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[5572]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x38U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x38U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x38U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[5573]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x38U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x38U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x38U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[5574]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x39U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x39U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x39U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[5575]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x39U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x39U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x39U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[5576]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[5577]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[5578]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[5579]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[5580]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[5581]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[5582]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[5583]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[5584]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[5585]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[5586]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[5587]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2943]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2944]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2945]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2946]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2947]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2948]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2949]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2950]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2951]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2952]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2953]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2954]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2955]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2956]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2957]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2958]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2959]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2960]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2961]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2962]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2963]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2964]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2965]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2966]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2967]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2968]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2969]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2970]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2971]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2972]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2973]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2974]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2975]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2976]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2977]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2978]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2979]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2980]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2981]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2982]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2983]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2984]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2985]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2986]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2987]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2988]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2989]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2990]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2991]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2992]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2993]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2994]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2995]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2996]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2997]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2998]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2999]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3000]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3001]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3002]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3003]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3004]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3005]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3006]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3007]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3008]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3009]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3010]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3011]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3012]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3013]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3014]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3015]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3016]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3017]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3018]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3019]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3020]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3021]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3022]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3023]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3024]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3025]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3026]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3027]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3028]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3029]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3030]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3031]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3032]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3033]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3034]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3035]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3036]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3037]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3038]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3039]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3040]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3041]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3042]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3043]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3044]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3045]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3046]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3047]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3048]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3049]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3050]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3051]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3052]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3053]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3054]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3055]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3056]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3057]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3058]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3059]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3060]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3061]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3062]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3063]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3064]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3065]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3066]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3067]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3068]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3069]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3070]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[3U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3071]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3072]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3073]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3074]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3075]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3076]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3077]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3078]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3079]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3080]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3081]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3082]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3083]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3084]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3085]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3086]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3087]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3088]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3089]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3090]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3091]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3092]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3093]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3094]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3095]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3096]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3097]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3098]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3099]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3100]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3101]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3102]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[4U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3103]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3104]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3105]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3106]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3107]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3108]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3109]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3110]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3111]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3112]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3113]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3114]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3115]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3116]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3117]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3118]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3119]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3120]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3121]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3122]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3123]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3124]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3125]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3126]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3127]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3128]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3129]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3130]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3131]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3132]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3133]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3134]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[5U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3135]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x7eU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3136]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x7dU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3137]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x7bU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3138]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x77U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3139]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x6fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3140]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x5fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3141]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U] 
            = ((0x3fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pack_q1[6U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3266]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3267]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3268]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3269]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3270]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3271]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3272]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3273]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3274]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3275]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3276]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3277]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3278]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3279]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3280]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3281]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3282]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3283]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3284]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3285]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3286]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3287]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3288]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3289]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3290]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3291]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3292]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3293]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3294]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3295]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3296]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3297]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3298]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3299]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3300]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3301]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3302]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3303]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3304]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3305]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3306]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3307]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3308]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3309]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3310]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3311]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3312]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3313]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3314]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3315]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3316]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3317]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3318]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3319]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3320]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3321]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3322]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3323]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3324]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3325]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3326]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3327]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3328]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3329]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3330]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3331]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3332]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3333]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3334]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3335]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3336]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3337]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3338]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3339]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3340]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3341]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3342]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3343]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3344]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3345]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3346]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3347]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3348]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3349]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3350]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3351]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3352]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3353]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3354]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3355]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3356]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3357]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3358]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3359]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[3360]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3361]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3362]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3363]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3364]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3365]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3366]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3367]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3368]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3369]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3370]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3371]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3372]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3373]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3374]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3375]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3376]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3377]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3378]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3379]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3380]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3381]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3382]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3383]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3384]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3385]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3386]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3387]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3388]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3389]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3390]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3391]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[3392]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3393]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[3U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3394]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3395]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3396]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3397]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3398]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3399]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3400]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3401]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3402]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3403]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3404]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3405]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3406]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3407]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3408]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3409]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3410]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3411]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3412]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3413]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3414]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3415]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3416]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3417]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3418]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3419]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3420]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3421]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3422]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3423]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]))) {
        ++(vlSymsp->__Vcoverage[3424]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3425]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[4U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3426]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3427]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3428]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3429]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3430]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3431]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3432]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3433]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3434]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3435]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3436]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3437]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3438]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3439]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3440]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3441]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3442]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3443]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3444]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3445]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3446]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3447]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3448]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3449]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3450]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3451]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3452]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3453]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3454]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3455]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]))) {
        ++(vlSymsp->__Vcoverage[3456]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3457]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[5U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3458]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3459]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3460]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3461]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3462]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3463]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3464]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3465]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3466]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3467]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3468]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3469]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3470]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3471]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3472]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3473]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3474]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3475]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3476]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3477]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3478]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3479]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3480]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xfbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3481]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xf7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3482]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3483]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3484]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0xbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]))) {
        ++(vlSymsp->__Vcoverage[3485]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U] 
            = ((0x7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__memwb_pack_q1[6U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U]));
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
        = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    >> 2U))];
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
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_ha621059d__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____VdfgTmp_ha62164bd__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x13U));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__wb_is_store 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x13U));
    vlSelf->__VdfgTmp_h29cc450b__0 = ((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                       >> 0x15U) & 
                                      (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__raw_word 
        = ((vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
            [(0x3fffU & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))] 
            << 0x18U) | ((vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                          [(0x3fffU & ((IData)(2U) 
                                       + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))] 
                          << 0x10U) | ((vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                        [(0x3fffU & 
                                          ((IData)(1U) 
                                           + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))] 
                                        << 8U) | vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                       [(0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)])));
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
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__r 
        = ((0x40U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
            ? ((0x20U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                ? ((0x10U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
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
                                             : 0x27U))))
                : 0x27U) : ((0x20U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                             ? ((0x10U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                 ? ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                     ? 0x27U : ((4U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                 ? 
                                                ((2U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                   ? 0U
                                                   : 0x27U)
                                                  : 0x27U)
                                                 : 
                                                ((2U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                   ? 
                                                  (((((((((0U 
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
                                                    ? 
                                                   ((0U 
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
                                                    : 
                                                   ((6U 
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
                                                   : 0x27U)
                                                  : 0x27U)))
                                 : ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                     ? 0x27U : ((4U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                 ? 0x27U
                                                 : 
                                                ((2U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                  ? 
                                                 ((1U 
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
                                     ? 0x27U : ((4U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                 ? 
                                                ((2U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                   ? 1U
                                                   : 0x27U)
                                                  : 0x27U)
                                                 : 
                                                ((2U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                  ? 
                                                 ((1U 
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
                                                    : 
                                                   ((2U 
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
                                                   : 0x27U)
                                                  : 0x27U)))
                                 : ((8U & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                     ? 0x27U : ((4U 
                                                 & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                 ? 0x27U
                                                 : 
                                                ((2U 
                                                  & (IData)(vlSelf->__Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_decode__5__op))
                                                  ? 
                                                 ((1U 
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
                                                  : 0x27U))))));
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
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x13U));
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
    __Vilp = 0U;
    while ((__Vilp <= 0x5b7U)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}
