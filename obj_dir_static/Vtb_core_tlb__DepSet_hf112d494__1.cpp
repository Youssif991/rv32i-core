// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core_tlb.h"

VL_INLINE_OPT void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__1(Vtb_core_tlb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__1\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[6892]);
    ++(vlSymsp->__Vcoverage[6892]);
    ++(vlSymsp->__Vcoverage[6892]);
    ++(vlSymsp->__Vcoverage[6892]);
    ++(vlSymsp->__Vcoverage[6892]);
    ++(vlSymsp->__Vcoverage[6892]);
    ++(vlSymsp->__Vcoverage[6892]);
    ++(vlSymsp->__Vcoverage[6892]);
    if ((1U & (~ (vlSelf->__PVT__valid_q[5U] & (vlSelf->__PVT__vpn_q
                                                [5U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[4U] & (vlSelf->__PVT__vpn_q
                                                [4U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[3U] & (vlSelf->__PVT__vpn_q
                                                [3U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[1U] & (vlSelf->__PVT__vpn_q
                                                [1U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[0U] & (vlSelf->__PVT__vpn_q
                                                [0U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[6U] & (vlSelf->__PVT__vpn_q
                                                [6U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[2U] & (vlSelf->__PVT__vpn_q
                                                [2U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[7U] & (vlSelf->__PVT__vpn_q
                                                [7U] 
                                                == 
                                                (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6891]);
    }
    vlSelf->__PVT__unnamedblk7__DOT__unnamedblk8__DOT__i = 8U;
    vlSelf->__PVT__unnamedblk7__DOT__n_match = 0U;
    if ((vlSelf->__PVT__valid_q[0U] & (vlSelf->__PVT__vpn_q
                                       [0U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if ((vlSelf->__PVT__valid_q[1U] & (vlSelf->__PVT__vpn_q
                                       [1U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if ((vlSelf->__PVT__valid_q[2U] & (vlSelf->__PVT__vpn_q
                                       [2U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if ((vlSelf->__PVT__valid_q[3U] & (vlSelf->__PVT__vpn_q
                                       [3U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if ((vlSelf->__PVT__valid_q[4U] & (vlSelf->__PVT__vpn_q
                                       [4U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if ((vlSelf->__PVT__valid_q[5U] & (vlSelf->__PVT__vpn_q
                                       [5U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if ((vlSelf->__PVT__valid_q[6U] & (vlSelf->__PVT__vpn_q
                                       [6U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if ((vlSelf->__PVT__valid_q[7U] & (vlSelf->__PVT__vpn_q
                                       [7U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6890]);
        vlSelf->__PVT__unnamedblk7__DOT__n_match = 
            ((IData)(1U) + vlSelf->__PVT__unnamedblk7__DOT__n_match);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LTS_III(32, 1U, vlSelf->__PVT__unnamedblk7__DOT__n_match)) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tlb.sv:248: Assertion failed in %Ntb_core.dut.mem_stage_inst.dtlb_inst.unnamedblk7: TLB invariant violated: duplicate VPN 0x%05x\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),20,(vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                 >> 0xcU));
                VL_STOP_MT("rtl/tlb.sv", 248, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (((IData)(vlSelf->tlb_hit) & (IData)(vlSelf->__PVT__tlb_fault))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: tlb.sv:250: Assertion failed in %Ntb_core.dut.mem_stage_inst.dtlb_inst.unnamedblk7: TLB invariant violated: simultaneous tlb_hit and tlb_fault\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/tlb.sv", 250, "");
            }
        }
    }
}

VL_INLINE_OPT void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__2(Vtb_core_tlb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__2\n"); );
    // Body
    if (vlSelf->__Vdlyvset__vpn_q__v0) {
        vlSelf->__PVT__vpn_q[vlSelf->__Vdlyvdim0__vpn_q__v0] 
            = vlSelf->__Vdlyvval__vpn_q__v0;
    }
    if (vlSelf->__Vdlyvset__valid_q__v0) {
        vlSelf->__PVT__valid_q[vlSelf->__Vdlyvdim0__valid_q__v0] = 1U;
    }
    if (vlSelf->__Vdlyvset__valid_q__v1) {
        vlSelf->__PVT__vpn_q[0U] = 0U;
        vlSelf->__PVT__vpn_q[1U] = 0U;
        vlSelf->__PVT__vpn_q[2U] = 0U;
        vlSelf->__PVT__vpn_q[3U] = 0U;
        vlSelf->__PVT__vpn_q[4U] = 0U;
        vlSelf->__PVT__vpn_q[5U] = 0U;
        vlSelf->__PVT__vpn_q[6U] = 0U;
        vlSelf->__PVT__vpn_q[7U] = 0U;
        vlSelf->__PVT__valid_q[0U] = 0U;
        vlSelf->__PVT__valid_q[1U] = 0U;
        vlSelf->__PVT__valid_q[2U] = 0U;
        vlSelf->__PVT__valid_q[3U] = 0U;
        vlSelf->__PVT__valid_q[4U] = 0U;
        vlSelf->__PVT__valid_q[5U] = 0U;
        vlSelf->__PVT__valid_q[6U] = 0U;
        vlSelf->__PVT__valid_q[7U] = 0U;
    }
    vlSelf->__PVT__tlb_fault = ((2U == (IData)(vlSelf->__PVT__state_q)) 
                                & ((IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active) 
                                   & ((vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                       >> 0xcU) == vlSelf->__PVT__miss_vpn_q)));
    if ((1U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6281]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6282]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6283]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[6284]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6285]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6286]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6287]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[6288]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6289]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6290]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6291]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[6292]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6293]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6294]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6295]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[6296]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6297]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6298]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6299]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[0U] ^ vlSelf->__Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[6300]);
        vlSelf->__Vtogcov__vpn_q[0U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [0U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [0U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6301]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6302]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6303]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[6304]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6305]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6306]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6307]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[6308]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6309]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6310]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6311]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[6312]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6313]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6314]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6315]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[6316]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6317]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6318]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6319]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[1U] ^ vlSelf->__Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[6320]);
        vlSelf->__Vtogcov__vpn_q[1U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [1U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [1U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6321]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6322]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6323]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[6324]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6325]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6326]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6327]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[6328]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6329]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6330]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6331]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[6332]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6333]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6334]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6335]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[6336]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6337]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6338]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6339]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[2U] ^ vlSelf->__Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[6340]);
        vlSelf->__Vtogcov__vpn_q[2U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [2U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [2U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6341]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6342]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6343]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[6344]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6345]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6346]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6347]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[6348]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6349]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6350]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6351]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[6352]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6353]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6354]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6355]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[6356]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6357]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6358]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6359]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[3U] ^ vlSelf->__Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[6360]);
        vlSelf->__Vtogcov__vpn_q[3U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [3U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [3U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6361]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6362]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6363]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[6364]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6365]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6366]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6367]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[6368]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6369]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6370]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6371]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[6372]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6373]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6374]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6375]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[6376]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6377]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6378]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6379]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[4U] ^ vlSelf->__Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[6380]);
        vlSelf->__Vtogcov__vpn_q[4U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [4U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [4U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6381]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6382]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6383]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[6384]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6385]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6386]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6387]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[6388]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6389]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6390]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6391]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[6392]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6393]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6394]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6395]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[6396]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6397]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6398]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6399]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[5U] ^ vlSelf->__Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[6400]);
        vlSelf->__Vtogcov__vpn_q[5U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [5U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [5U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6401]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6402]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6403]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[6404]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6405]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6406]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6407]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[6408]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6409]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6410]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6411]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[6412]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6413]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6414]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6415]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[6416]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6417]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6418]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6419]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[6U] ^ vlSelf->__Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[6420]);
        vlSelf->__Vtogcov__vpn_q[6U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [6U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [6U]));
    }
    if ((1U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6421]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffeU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (1U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((2U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6422]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffdU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (2U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((4U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6423]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffffbU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (4U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((8U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[6424]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffff7U & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (8U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x10U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6425]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffefU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x10U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x20U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6426]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffdfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x20U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x40U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6427]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfffbfU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x40U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x80U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[6428]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfff7fU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x80U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x100U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6429]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffeffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x100U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x200U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6430]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffdffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x200U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x400U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6431]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xffbffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x400U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x800U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[6432]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xff7ffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x800U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x1000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6433]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfefffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x1000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x2000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6434]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfdfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x2000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x4000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6435]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xfbfffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x4000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x8000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[6436]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xf7fffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x8000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x10000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6437]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xeffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x10000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x20000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6438]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xdffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x20000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x40000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6439]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0xbffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x40000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((0x80000U & (vlSelf->__PVT__vpn_q[7U] ^ vlSelf->__Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[6440]);
        vlSelf->__Vtogcov__vpn_q[7U] = ((0x7ffffU & 
                                         vlSelf->__Vtogcov__vpn_q
                                         [7U]) | (0x80000U 
                                                  & vlSelf->__PVT__vpn_q
                                                  [7U]));
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[5U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [5U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[4U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [4U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[3U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [3U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[2U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [2U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[1U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [1U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[0U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [0U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[6U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [6U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((1U & (~ (vlSelf->__PVT__valid_q[7U] & (0U 
                                                == 
                                                vlSelf->__PVT__vpn_q
                                                [7U]))))) {
        ++(vlSymsp->__Vcoverage[6811]);
    }
    if ((vlSelf->__PVT__valid_q[0U] ^ vlSelf->__Vtogcov__valid_q
         [0U])) {
        ++(vlSymsp->__Vcoverage[6273]);
        vlSelf->__Vtogcov__valid_q[0U] = vlSelf->__PVT__valid_q
            [0U];
    }
    if ((vlSelf->__PVT__valid_q[1U] ^ vlSelf->__Vtogcov__valid_q
         [1U])) {
        ++(vlSymsp->__Vcoverage[6274]);
        vlSelf->__Vtogcov__valid_q[1U] = vlSelf->__PVT__valid_q
            [1U];
    }
    if ((vlSelf->__PVT__valid_q[2U] ^ vlSelf->__Vtogcov__valid_q
         [2U])) {
        ++(vlSymsp->__Vcoverage[6275]);
        vlSelf->__Vtogcov__valid_q[2U] = vlSelf->__PVT__valid_q
            [2U];
    }
    if ((vlSelf->__PVT__valid_q[3U] ^ vlSelf->__Vtogcov__valid_q
         [3U])) {
        ++(vlSymsp->__Vcoverage[6276]);
        vlSelf->__Vtogcov__valid_q[3U] = vlSelf->__PVT__valid_q
            [3U];
    }
    if ((vlSelf->__PVT__valid_q[4U] ^ vlSelf->__Vtogcov__valid_q
         [4U])) {
        ++(vlSymsp->__Vcoverage[6277]);
        vlSelf->__Vtogcov__valid_q[4U] = vlSelf->__PVT__valid_q
            [4U];
    }
    if ((vlSelf->__PVT__valid_q[5U] ^ vlSelf->__Vtogcov__valid_q
         [5U])) {
        ++(vlSymsp->__Vcoverage[6278]);
        vlSelf->__Vtogcov__valid_q[5U] = vlSelf->__PVT__valid_q
            [5U];
    }
    if ((vlSelf->__PVT__valid_q[6U] ^ vlSelf->__Vtogcov__valid_q
         [6U])) {
        ++(vlSymsp->__Vcoverage[6279]);
        vlSelf->__Vtogcov__valid_q[6U] = vlSelf->__PVT__valid_q
            [6U];
    }
    if ((vlSelf->__PVT__valid_q[7U] ^ vlSelf->__Vtogcov__valid_q
         [7U])) {
        ++(vlSymsp->__Vcoverage[6280]);
        vlSelf->__Vtogcov__valid_q[7U] = vlSelf->__PVT__valid_q
            [7U];
    }
    vlSelf->__PVT__victim_idx = 0U;
    if ((7U == vlSelf->__PVT__lru_age_q[0U])) {
        vlSelf->__PVT__victim_idx = 0U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[1U])) {
        vlSelf->__PVT__victim_idx = 1U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[2U])) {
        vlSelf->__PVT__victim_idx = 2U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[3U])) {
        vlSelf->__PVT__victim_idx = 3U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[4U])) {
        vlSelf->__PVT__victim_idx = 4U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[5U])) {
        vlSelf->__PVT__victim_idx = 5U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[6U])) {
        vlSelf->__PVT__victim_idx = 6U;
    }
    if ((7U == vlSelf->__PVT__lru_age_q[7U])) {
        vlSelf->__PVT__victim_idx = 7U;
    }
    vlSelf->__PVT__refill_idx = vlSelf->__PVT__victim_idx;
    if ((vlSelf->__PVT__valid_q[0U] & (0U == vlSelf->__PVT__vpn_q
                                       [0U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 0U;
    }
    if ((vlSelf->__PVT__valid_q[1U] & (0U == vlSelf->__PVT__vpn_q
                                       [1U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 1U;
    }
    if ((vlSelf->__PVT__valid_q[2U] & (0U == vlSelf->__PVT__vpn_q
                                       [2U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 2U;
    }
    if ((vlSelf->__PVT__valid_q[3U] & (0U == vlSelf->__PVT__vpn_q
                                       [3U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 3U;
    }
    if ((vlSelf->__PVT__valid_q[4U] & (0U == vlSelf->__PVT__vpn_q
                                       [4U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 4U;
    }
    if ((vlSelf->__PVT__valid_q[5U] & (0U == vlSelf->__PVT__vpn_q
                                       [5U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 5U;
    }
    if ((vlSelf->__PVT__valid_q[6U] & (0U == vlSelf->__PVT__vpn_q
                                       [6U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 6U;
    }
    if ((vlSelf->__PVT__valid_q[7U] & (0U == vlSelf->__PVT__vpn_q
                                       [7U]))) {
        ++(vlSymsp->__Vcoverage[6810]);
        vlSelf->__PVT__refill_idx = 7U;
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[3U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [3U])) 
                  & (vlSelf->__PVT__vpn_q[3U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[2U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [2U])) 
                  & (vlSelf->__PVT__vpn_q[2U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[4U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [4U])) 
                  & (vlSelf->__PVT__vpn_q[4U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[7U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [7U])) 
                  & (vlSelf->__PVT__vpn_q[7U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[0U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [0U])) 
                  & (vlSelf->__PVT__vpn_q[0U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[5U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [5U])) 
                  & (vlSelf->__PVT__vpn_q[5U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[1U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [1U])) 
                  & (vlSelf->__PVT__vpn_q[1U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    if ((1U & (~ ((vlSelf->__PVT__valid_q[6U] & (0U 
                                                 != 
                                                 vlSelf->__PVT__perm_q
                                                 [6U])) 
                  & (vlSelf->__PVT__vpn_q[6U] == (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  >> 0xcU)))))) {
        ++(vlSymsp->__Vcoverage[6797]);
    }
    vlSelf->__PVT__hit_idx = 0U;
    if (((vlSelf->__PVT__valid_q[0U] & (0U != vlSelf->__PVT__perm_q
                                        [0U])) & (vlSelf->__PVT__vpn_q
                                                  [0U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__PVT__hit_idx = 0U;
    }
    if (((vlSelf->__PVT__valid_q[1U] & (0U != vlSelf->__PVT__perm_q
                                        [1U])) & (vlSelf->__PVT__vpn_q
                                                  [1U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__PVT__hit_idx = 1U;
    }
    if (((vlSelf->__PVT__valid_q[2U] & (0U != vlSelf->__PVT__perm_q
                                        [2U])) & (vlSelf->__PVT__vpn_q
                                                  [2U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__PVT__hit_idx = 2U;
    }
    if (((vlSelf->__PVT__valid_q[3U] & (0U != vlSelf->__PVT__perm_q
                                        [3U])) & (vlSelf->__PVT__vpn_q
                                                  [3U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__PVT__hit_idx = 3U;
    }
    if (((vlSelf->__PVT__valid_q[4U] & (0U != vlSelf->__PVT__perm_q
                                        [4U])) & (vlSelf->__PVT__vpn_q
                                                  [4U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__PVT__hit_idx = 4U;
    }
    if (((vlSelf->__PVT__valid_q[5U] & (0U != vlSelf->__PVT__perm_q
                                        [5U])) & (vlSelf->__PVT__vpn_q
                                                  [5U] 
                                                  == 
                                                  (vlSymsp->TOP.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__PVT__hit_idx = 5U;
    }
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
        ++(vlSymsp->__Vcoverage[6796]);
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
        ++(vlSymsp->__Vcoverage[6796]);
        vlSelf->__PVT__hit_idx = 7U;
        vlSelf->__PVT__hit_ppn = vlSelf->__PVT__ppn_q
            [7U];
        vlSelf->__PVT__hit_found = 1U;
    }
    if (((IData)(vlSelf->__PVT__tlb_fault) ^ (IData)(vlSelf->__Vtogcov__tlb_fault))) {
        ++(vlSymsp->__Vcoverage[6800]);
        vlSelf->__Vtogcov__tlb_fault = vlSelf->__PVT__tlb_fault;
    }
    if ((1U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6804]);
        vlSelf->__Vtogcov__refill_idx = ((6U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (1U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6805]);
        vlSelf->__Vtogcov__refill_idx = ((5U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (2U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__refill_idx) ^ (IData)(vlSelf->__Vtogcov__refill_idx)))) {
        ++(vlSymsp->__Vcoverage[6806]);
        vlSelf->__Vtogcov__refill_idx = ((3U & (IData)(vlSelf->__Vtogcov__refill_idx)) 
                                         | (4U & (IData)(vlSelf->__PVT__refill_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6801]);
        vlSelf->__Vtogcov__victim_idx = ((6U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (1U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6802]);
        vlSelf->__Vtogcov__victim_idx = ((5U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (2U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__victim_idx) ^ (IData)(vlSelf->__Vtogcov__victim_idx)))) {
        ++(vlSymsp->__Vcoverage[6803]);
        vlSelf->__Vtogcov__victim_idx = ((3U & (IData)(vlSelf->__Vtogcov__victim_idx)) 
                                         | (4U & (IData)(vlSelf->__PVT__victim_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6773]);
        vlSelf->__Vtogcov__hit_idx = ((6U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (1U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6774]);
        vlSelf->__Vtogcov__hit_idx = ((5U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (2U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__hit_idx) ^ (IData)(vlSelf->__Vtogcov__hit_idx)))) {
        ++(vlSymsp->__Vcoverage[6775]);
        vlSelf->__Vtogcov__hit_idx = ((3U & (IData)(vlSelf->__Vtogcov__hit_idx)) 
                                      | (4U & (IData)(vlSelf->__PVT__hit_idx)));
    }
    if ((1U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6776]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffeU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (1U & vlSelf->__PVT__hit_ppn));
    }
    if ((2U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6777]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffdU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (2U & vlSelf->__PVT__hit_ppn));
    }
    if ((4U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6778]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffffbU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (4U & vlSelf->__PVT__hit_ppn));
    }
    if ((8U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6779]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffff7U & vlSelf->__Vtogcov__hit_ppn) 
                                      | (8U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x10U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6780]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffefU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x10U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x20U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6781]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffdfU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x20U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x40U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6782]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfffbfU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x40U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x80U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6783]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfff7fU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x80U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x100U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6784]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffeffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x100U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x200U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6785]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffdffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x200U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x400U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6786]);
        vlSelf->__Vtogcov__hit_ppn = ((0xffbffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x400U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x800U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6787]);
        vlSelf->__Vtogcov__hit_ppn = ((0xff7ffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x800U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x1000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6788]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfefffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x1000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x2000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6789]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfdfffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x2000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x4000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6790]);
        vlSelf->__Vtogcov__hit_ppn = ((0xfbfffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x4000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x8000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6791]);
        vlSelf->__Vtogcov__hit_ppn = ((0xf7fffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x8000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x10000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6792]);
        vlSelf->__Vtogcov__hit_ppn = ((0xeffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x10000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x20000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6793]);
        vlSelf->__Vtogcov__hit_ppn = ((0xdffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x20000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x40000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6794]);
        vlSelf->__Vtogcov__hit_ppn = ((0xbffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x40000U & vlSelf->__PVT__hit_ppn));
    }
    if ((0x80000U & (vlSelf->__PVT__hit_ppn ^ vlSelf->__Vtogcov__hit_ppn))) {
        ++(vlSymsp->__Vcoverage[6795]);
        vlSelf->__Vtogcov__hit_ppn = ((0x7ffffU & vlSelf->__Vtogcov__hit_ppn) 
                                      | (0x80000U & vlSelf->__PVT__hit_ppn));
    }
    if (((IData)(vlSelf->__PVT__hit_found) ^ (IData)(vlSelf->__Vtogcov__hit_found))) {
        ++(vlSymsp->__Vcoverage[6772]);
        vlSelf->__Vtogcov__hit_found = vlSelf->__PVT__hit_found;
    }
    vlSelf->tlb_hit = ((0U == (IData)(vlSelf->__PVT__state_q)) 
                       & ((IData)(vlSelf->__PVT__hit_found) 
                          & (IData)(vlSymsp->TOP.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active)));
    if ((1U & (~ (((1U == (IData)(vlSelf->__PVT__state_q)) 
                   & (0U == (IData)(vlSelf->__PVT__walk_cnt_q))) 
                  & (IData)(vlSelf->__PVT__pte_ok))))) {
        if (vlSelf->tlb_hit) {
            ++(vlSymsp->__Vcoverage[6854]);
        }
        if ((1U & (~ (IData)(vlSelf->tlb_hit)))) {
            ++(vlSymsp->__Vcoverage[6855]);
        }
    }
    vlSelf->__PVT__lru_en = 0U;
    vlSelf->__PVT__lru_idx = 0U;
    if ((((1U == (IData)(vlSelf->__PVT__state_q)) & 
          (0U == (IData)(vlSelf->__PVT__walk_cnt_q))) 
         & (IData)(vlSelf->__PVT__pte_ok))) {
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
        ++(vlSymsp->__Vcoverage[6847]);
        vlSelf->__Vtogcov__lru_en = vlSelf->__PVT__lru_en;
    }
    if ((1U & ((IData)(vlSelf->__PVT__lru_idx) ^ (IData)(vlSelf->__Vtogcov__lru_idx)))) {
        ++(vlSymsp->__Vcoverage[6848]);
        vlSelf->__Vtogcov__lru_idx = ((6U & (IData)(vlSelf->__Vtogcov__lru_idx)) 
                                      | (1U & (IData)(vlSelf->__PVT__lru_idx)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__lru_idx) ^ (IData)(vlSelf->__Vtogcov__lru_idx)))) {
        ++(vlSymsp->__Vcoverage[6849]);
        vlSelf->__Vtogcov__lru_idx = ((5U & (IData)(vlSelf->__Vtogcov__lru_idx)) 
                                      | (2U & (IData)(vlSelf->__PVT__lru_idx)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__lru_idx) ^ (IData)(vlSelf->__Vtogcov__lru_idx)))) {
        ++(vlSymsp->__Vcoverage[6850]);
        vlSelf->__Vtogcov__lru_idx = ((3U & (IData)(vlSelf->__Vtogcov__lru_idx)) 
                                      | (4U & (IData)(vlSelf->__PVT__lru_idx)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__lru_old_age) 
               ^ (IData)(vlSelf->__Vtogcov__lru_old_age)))) {
        ++(vlSymsp->__Vcoverage[6851]);
        vlSelf->__Vtogcov__lru_old_age = ((6U & (IData)(vlSelf->__Vtogcov__lru_old_age)) 
                                          | (1U & (IData)(vlSelf->__PVT__lru_old_age)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__lru_old_age) 
               ^ (IData)(vlSelf->__Vtogcov__lru_old_age)))) {
        ++(vlSymsp->__Vcoverage[6852]);
        vlSelf->__Vtogcov__lru_old_age = ((5U & (IData)(vlSelf->__Vtogcov__lru_old_age)) 
                                          | (2U & (IData)(vlSelf->__PVT__lru_old_age)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__lru_old_age) 
               ^ (IData)(vlSelf->__Vtogcov__lru_old_age)))) {
        ++(vlSymsp->__Vcoverage[6853]);
        vlSelf->__Vtogcov__lru_old_age = ((3U & (IData)(vlSelf->__Vtogcov__lru_old_age)) 
                                          | (4U & (IData)(vlSelf->__PVT__lru_old_age)));
    }
}
