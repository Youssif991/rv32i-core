// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf);
void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0(Vtb_core_cache* vlSelf);
void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0(Vtb_core_cache* vlSelf);
void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0(Vtb_core_tlb* vlSelf);
void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0(Vtb_core_tlb* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__2(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__3(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__4(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__5(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__6(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__7(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__8(Vtb_core___024root* vlSelf);
void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__1(Vtb_core_tlb* vlSelf);
void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__1(Vtb_core_tlb* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__9(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_comb__TOP__0(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__10(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__11(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__12(Vtb_core___024root* vlSelf);
void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__2(Vtb_core_tlb* vlSelf);
void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__2(Vtb_core_tlb* vlSelf);
void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__1(Vtb_core_cache* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__13(Vtb_core___024root* vlSelf);
void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__2(Vtb_core_cache* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__14(Vtb_core___024root* vlSelf);
void Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__3(Vtb_core_tlb* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__15(Vtb_core___024root* vlSelf);
void Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__1(Vtb_core_cache* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__16(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_comb__TOP__1(Vtb_core___024root* vlSelf);

void Vtb_core___024root___eval_nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst));
        Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst));
        Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst));
        Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst));
        Vtb_core___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
        Vtb_core___024root___nba_sequent__TOP__3(vlSelf);
        Vtb_core___024root___nba_sequent__TOP__4(vlSelf);
        Vtb_core___024root___nba_sequent__TOP__5(vlSelf);
        Vtb_core___024root___nba_sequent__TOP__6(vlSelf);
        Vtb_core___024root___nba_sequent__TOP__7(vlSelf);
        Vtb_core___024root___nba_sequent__TOP__8(vlSelf);
        Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__1((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst));
        Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__1((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__9(vlSelf);
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__10(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        Vtb_core___024root___nba_sequent__TOP__11(vlSelf);
        Vtb_core___024root___nba_sequent__TOP__12(vlSelf);
        Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__2((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst));
        Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__2((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst));
        Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__1((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst));
        Vtb_core___024root___nba_sequent__TOP__13(vlSelf);
        Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__2((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst));
        Vtb_core___024root___nba_sequent__TOP__14(vlSelf);
        Vtb_core_tlb___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__3((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst));
        Vtb_core___024root___nba_sequent__TOP__15(vlSelf);
        Vtb_core_cache___nba_sequent__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__1((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst));
        Vtb_core___024root___nba_sequent__TOP__16(vlSelf);
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_comb__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
    }
}
