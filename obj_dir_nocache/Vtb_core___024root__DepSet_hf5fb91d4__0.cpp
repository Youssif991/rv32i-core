// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf);
void Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst(Vtb_core_cache* vlSelf);
void Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst(Vtb_core_cache* vlSelf);
void Vtb_core_tlb___eval_initial__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst(Vtb_core_tlb* vlSelf);

void Vtb_core___024root___eval_initial(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial\n"); );
    // Body
    Vtb_core___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_core___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_core___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst));
    Vtb_core_cache___eval_initial__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst));
    Vtb_core_tlb___eval_initial__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst((&vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst));
    Vtb_core_tlb___eval_initial__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst((&vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst));
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelf->tb_core__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 
        = vlSelf->tb_core__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<5>/*159:0*/ __Vtemp_3;
    VlWide<6>/*191:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<3>/*95:0*/ __Vtemp_7;
    // Body
    __Vtemp_1[0U] = 0x4d3d2573U;
    __Vtemp_1[1U] = 0x4f475241U;
    __Vtemp_1[2U] = 0x5052U;
    if (VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                             vlSelf->tb_core__DOT__program_hex)) {
        ++(vlSymsp->__Vcoverage[34]);
    } else {
        vlSelf->tb_core__DOT__program_hex = std::string{"tb/programs/sample_hazards.hex"};
        ++(vlSymsp->__Vcoverage[33]);
    }
    __Vtemp_2[0U] = 0x533d2564U;
    __Vtemp_2[1U] = 0x59434c45U;
    __Vtemp_2[2U] = 0x41585f43U;
    __Vtemp_2[3U] = 0x4dU;
    if (VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_2), 
                             vlSelf->tb_core__DOT__max_cycles)) {
        ++(vlSymsp->__Vcoverage[36]);
    } else {
        vlSelf->tb_core__DOT__max_cycles = 0x3e8U;
        ++(vlSymsp->__Vcoverage[35]);
    }
    __Vtemp_3[0U] = 0x533d2564U;
    __Vtemp_3[1U] = 0x54414c4cU;
    __Vtemp_3[2U] = 0x45445f53U;
    __Vtemp_3[3U] = 0x50454354U;
    __Vtemp_3[4U] = 0x4558U;
    vlSelf->tb_core__DOT__check_stall_count = (1U & VL_VALUEPLUSARGS_INI(32, 
                                                                         VL_CVT_PACK_STR_NW(5, __Vtemp_3), 
                                                                         vlSelf->tb_core__DOT__expected_stalls));
    __Vtemp_4[0U] = 0x533d2564U;
    __Vtemp_4[1U] = 0x44494354U;
    __Vtemp_4[2U] = 0x53505245U;
    __Vtemp_4[3U] = 0x445f4d49U;
    __Vtemp_4[4U] = 0x45435445U;
    __Vtemp_4[5U] = 0x455850U;
    vlSelf->tb_core__DOT__check_mispredicts = (1U & VL_VALUEPLUSARGS_INI(32, 
                                                                         VL_CVT_PACK_STR_NW(6, __Vtemp_4), 
                                                                         vlSelf->tb_core__DOT__expected_mispredicts));
    vlSymsp->_vm_contextp__->dumpfile(std::string{"dump.vcd"});
    vlSymsp->_traceDumpOpen();
    VL_READMEM_N(true, 32, 4096, 0, VL_CVT_PACK_STR_NN(vlSelf->tb_core__DOT__program_hex)
                 ,  &(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem)
                 , 0, ~0ULL);
    __Vtemp_5[0U] = 0x2e747874U;
    __Vtemp_5[1U] = 0x5f6c6f67U;
    __Vtemp_5[2U] = 0x74697265U;
    __Vtemp_5[3U] = 0x7265U;
    vlSelf->tb_core__DOT__trace_fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(4, __Vtemp_5)
                                                 , 
                                                 std::string{"w"});
    ;
    if (VL_UNLIKELY((0U == vlSelf->tb_core__DOT__trace_fd))) {
        VL_WRITEF("[%0t] %%Fatal: tb_core.sv:84: Assertion failed in %Ntb_core: ERROR: could not open retire_log.txt for writing\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_core.sv", 84, "");
    } else {
        ++(vlSymsp->__Vcoverage[37]);
    }
    vlSelf->tb_core__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    ++(vlSymsp->__Vcoverage[38]);
    co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       88);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    ++(vlSymsp->__Vcoverage[38]);
    vlSelf->tb_core__DOT__rst_n = 1U;
    while (VL_LTS_III(32, vlSelf->tb_core__DOT__cycle_count, vlSelf->tb_core__DOT__max_cycles)) {
        co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_core.clk)", 
                                                           "tb/tb_core.sv", 
                                                           92);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_core__DOT__cycle_count = ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__cycle_count);
        ++(vlSymsp->__Vcoverage[39]);
    }
    VL_FCLOSE_I(vlSelf->tb_core__DOT__trace_fd); VL_WRITEF("tb_core: reached MAX_CYCLES (%0d) on %@\n",
                                                           32,
                                                           vlSelf->tb_core__DOT__max_cycles,
                                                           -1,
                                                           &(vlSelf->tb_core__DOT__program_hex));
    __Vtemp_7[0U] = 0x453d2573U;
    __Vtemp_7[1U] = 0x5646494cU;
    __Vtemp_7[2U] = 0x434fU;
    if (VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_7), 
                             vlSelf->tb_core__DOT__cov_file)) {
        ++(vlSymsp->__Vcoverage[31]);
    } else {
        vlSelf->tb_core__DOT__cov_file = std::string{"coverage.dat"};
        ++(vlSymsp->__Vcoverage[30]);
    }
    // $c statement at tb/tb_core.sv:64:5
VerilatedCov::write(    vlSelf->tb_core__DOT__cov_file.c_str());
    ++(vlSymsp->__Vcoverage[32]);
    VL_FINISH_MT("tb/tb_core.sv", 99, "");
    ++(vlSymsp->__Vcoverage[40]);
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_core.sv", 
                                           23);
        vlSelf->__Vdlyvval__tb_core__DOT__clk__v0 = 
            (1U & (~ (IData)(vlSelf->tb_core__DOT__clk)));
        vlSelf->__Vdlyvset__tb_core__DOT__clk__v0 = 1U;
        ++(vlSymsp->__Vcoverage[4]);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core___024root___eval_triggers__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb_core__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_core__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_core__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelf->tb_core__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 
        = vlSelf->tb_core__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_core___024root___act_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___act_sequent__TOP__0\n"); );
    // Body
    if (((IData)(vlSelf->tb_core__DOT__rst_n) ^ (IData)(vlSelf->tb_core__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[2]);
        vlSelf->tb_core__DOT____Vtogcov__rst_n = vlSelf->tb_core__DOT__rst_n;
    }
    if (((IData)(vlSelf->tb_core__DOT__check_stall_count) 
         ^ (IData)(vlSelf->tb_core__DOT____Vtogcov__check_stall_count))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelf->tb_core__DOT____Vtogcov__check_stall_count 
            = vlSelf->tb_core__DOT__check_stall_count;
    }
    if (((IData)(vlSelf->tb_core__DOT__check_mispredicts) 
         ^ (IData)(vlSelf->tb_core__DOT____Vtogcov__check_mispredicts))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelf->tb_core__DOT____Vtogcov__check_mispredicts 
            = vlSelf->tb_core__DOT__check_mispredicts;
    }
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
        = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    >> 2U))];
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
        = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                    >> 2U))];
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5653]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5654]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5655]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5656]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5657]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5658]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5659]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5660]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5661]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5662]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5663]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5664]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5665]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5666]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5667]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5668]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5669]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5670]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5671]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5672]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5673]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5674]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5675]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5676]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5677]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5678]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5679]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5680]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5681]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5682]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word))) {
        ++(vlSymsp->__Vcoverage[5683]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5684]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__imem_word) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[139]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[140]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[141]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[142]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[143]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[144]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[145]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[146]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[147]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[148]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[149]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[150]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[151]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[152]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[153]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[154]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[155]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[156]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[157]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[158]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[159]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[160]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[161]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[162]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[163]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[164]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[165]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[166]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[167]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[168]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[169]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[170]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata));
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__tb_core__DOT__itlb_accesses;
    __Vdly__tb_core__DOT__itlb_accesses = 0;
    IData/*31:0*/ __Vilp;
    IData/*31:0*/ __Vdly__tb_core__DOT__dtlb_accesses;
    __Vdly__tb_core__DOT__dtlb_accesses = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dcache_stall_cycles;
    __Vdly__tb_core__DOT__dcache_stall_cycles = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__icache_stall_cycles;
    __Vdly__tb_core__DOT__icache_stall_cycles = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__stall_count;
    __Vdly__tb_core__DOT__stall_count = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_br_mispred;
    __Vdly__tb_core__DOT__perf_br_mispred = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_branches;
    __Vdly__tb_core__DOT__perf_branches = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_br_taken;
    __Vdly__tb_core__DOT__perf_br_taken = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_jumps;
    __Vdly__tb_core__DOT__perf_jumps = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_jmp_mispred;
    __Vdly__tb_core__DOT__perf_jmp_mispred = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_instrs;
    __Vdly__tb_core__DOT__perf_instrs = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v3 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v1 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v1 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v2 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v3 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v4;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v4 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v5;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v5 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v6;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v6 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v7;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v7 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v8;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v8 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v9;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v9 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v10;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v10 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v11;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v11 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v12;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v12 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v13;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v13 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v14;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v14 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v15;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v15 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v16;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v16 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v17;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v17 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v18;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v18 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v19;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v19 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v20;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v20 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v21;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v21 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v22;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v22 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v23;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v23 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v24;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v24 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v25;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v25 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v26;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v26 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v27;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v27 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v28;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v28 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v29;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v29 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v30;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v30 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v31;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v31 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v32;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v32 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v33;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v33 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v34;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v34 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v35;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v35 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v36;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v36 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v37;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v37 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v38;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v38 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v39;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v39 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v40;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v40 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v41;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v41 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v42;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v42 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v43;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v43 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v44;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v44 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v45;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v45 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v46;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v46 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v47;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v47 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v48;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v48 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v49;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v49 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v50;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v50 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v51;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v51 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v52;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v52 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v53;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v53 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v54;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v54 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v55;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v55 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v56;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v56 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v57;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v57 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v58;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v58 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v59;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v59 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v60;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v60 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v61;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v61 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v62;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v62 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v63;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v63 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64;
    __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v65;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v65 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v66;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v66 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v67;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v67 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v68;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v68 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v69;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v69 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v70;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v70 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v71;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v71 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v72;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v72 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v73;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v73 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v74;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v74 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v75;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v75 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v76;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v76 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v77;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v77 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v78;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v78 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v79;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v79 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v80;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v80 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v81;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v81 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v82;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v82 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v83;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v83 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v84;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v84 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v85;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v85 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v86;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v86 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v87;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v87 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v88;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v88 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v89;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v89 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v90;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v90 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v91;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v91 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v92;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v92 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v93;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v93 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v94;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v94 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v95;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v95 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v96;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v96 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v97;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v97 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v98;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v98 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v99;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v99 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v100;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v100 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v101;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v101 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v102;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v102 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v103;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v103 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v104;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v104 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v105;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v105 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v106;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v106 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v107;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v107 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v108;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v108 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v109;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v109 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v110;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v110 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v111;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v111 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v112;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v112 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v113;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v113 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v114;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v114 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v115;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v115 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v116;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v116 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v117;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v117 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v118;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v118 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v119;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v119 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v120;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v120 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v121;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v121 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v122;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v122 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v123;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v123 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v124;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v124 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v125;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v125 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v126;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v126 = 0;
    CData/*1:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v127;
    __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v127 = 0;
    CData/*1:0*/ __Vdly__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q;
    __Vdly__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v43;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v43 = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_6;
    // Body
    ++(vlSymsp->__Vcoverage[29]);
    ++(vlSymsp->__Vcoverage[81]);
    ++(vlSymsp->__Vcoverage[93]);
    ++(vlSymsp->__Vcoverage[103]);
    ++(vlSymsp->__Vcoverage[382]);
    ++(vlSymsp->__Vcoverage[743]);
    ++(vlSymsp->__Vcoverage[971]);
    ++(vlSymsp->__Vcoverage[1189]);
    ++(vlSymsp->__Vcoverage[1395]);
    ++(vlSymsp->__Vcoverage[1571]);
    ++(vlSymsp->__Vcoverage[2126]);
    ++(vlSymsp->__Vcoverage[3621]);
    ++(vlSymsp->__Vcoverage[3645]);
    ++(vlSymsp->__Vcoverage[3715]);
    ++(vlSymsp->__Vcoverage[3810]);
    ++(vlSymsp->__Vcoverage[3941]);
    ++(vlSymsp->__Vcoverage[4157]);
    ++(vlSymsp->__Vcoverage[4813]);
    ++(vlSymsp->__Vcoverage[4834]);
    ++(vlSymsp->__Vcoverage[5081]);
    ++(vlSymsp->__Vcoverage[5216]);
    ++(vlSymsp->__Vcoverage[5357]);
    ++(vlSymsp->__Vcoverage[5427]);
    ++(vlSymsp->__Vcoverage[5433]);
    ++(vlSymsp->__Vcoverage[5474]);
    ++(vlSymsp->__Vcoverage[5633]);
    ++(vlSymsp->__Vcoverage[5688]);
    ++(vlSymsp->__Vcoverage[5692]);
    ++(vlSymsp->__Vcoverage[5764]);
    ++(vlSymsp->__Vcoverage[5898]);
    ++(vlSymsp->__Vcoverage[5923]);
    ++(vlSymsp->__Vcoverage[5936]);
    ++(vlSymsp->__Vcoverage[5955]);
    ++(vlSymsp->__Vcoverage[5963]);
    ++(vlSymsp->__Vcoverage[6029]);
    if ((1U & (~ (IData)(vlSelf->tb_core__DOT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[79]);
        ++(vlSymsp->__Vcoverage[102]);
        ++(vlSymsp->__Vcoverage[381]);
        ++(vlSymsp->__Vcoverage[742]);
        ++(vlSymsp->__Vcoverage[970]);
        ++(vlSymsp->__Vcoverage[1188]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1384]);
        ++(vlSymsp->__Vcoverage[1394]);
        ++(vlSymsp->__Vcoverage[1570]);
        ++(vlSymsp->__Vcoverage[2125]);
        ++(vlSymsp->__Vcoverage[3619]);
        ++(vlSymsp->__Vcoverage[3643]);
        ++(vlSymsp->__Vcoverage[3713]);
        ++(vlSymsp->__Vcoverage[3808]);
        ++(vlSymsp->__Vcoverage[3939]);
        ++(vlSymsp->__Vcoverage[4155]);
        ++(vlSymsp->__Vcoverage[4811]);
        ++(vlSymsp->__Vcoverage[4832]);
        ++(vlSymsp->__Vcoverage[5079]);
        ++(vlSymsp->__Vcoverage[5214]);
        ++(vlSymsp->__Vcoverage[5355]);
        ++(vlSymsp->__Vcoverage[5425]);
        ++(vlSymsp->__Vcoverage[5431]);
        ++(vlSymsp->__Vcoverage[5472]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5631]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5629]);
        ++(vlSymsp->__Vcoverage[5686]);
        ++(vlSymsp->__Vcoverage[5690]);
        ++(vlSymsp->__Vcoverage[5762]);
        ++(vlSymsp->__Vcoverage[5896]);
        ++(vlSymsp->__Vcoverage[5921]);
        ++(vlSymsp->__Vcoverage[5935]);
        ++(vlSymsp->__Vcoverage[5953]);
        ++(vlSymsp->__Vcoverage[5961]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6023]);
        ++(vlSymsp->__Vcoverage[6027]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i = 0x40U;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk1__DOT__i = 0x40U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk1__DOT__i = 0x2cU;
    }
    __Vdly__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q 
        = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q;
    __Vdly__tb_core__DOT__icache_stall_cycles = vlSelf->tb_core__DOT__icache_stall_cycles;
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__rst_n) 
                  & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))))) {
        ++(vlSymsp->__Vcoverage[28]);
    }
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v43 = 0U;
    __Vdly__tb_core__DOT__dcache_stall_cycles = vlSelf->tb_core__DOT__dcache_stall_cycles;
    __Vdly__tb_core__DOT__stall_count = vlSelf->tb_core__DOT__stall_count;
    __Vdly__tb_core__DOT__itlb_accesses = vlSelf->tb_core__DOT__itlb_accesses;
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
        = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
    if ((1U & (~ (((((IData)(vlSelf->tb_core__DOT__rst_n) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
                    & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex))) 
                  & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex)))))) {
        ++(vlSymsp->__Vcoverage[92]);
    }
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v1 = 0U;
    __Vdly__tb_core__DOT__perf_jumps = vlSelf->tb_core__DOT__perf_jumps;
    __Vdly__tb_core__DOT__perf_branches = vlSelf->tb_core__DOT__perf_branches;
    __Vdly__tb_core__DOT__perf_jmp_mispred = vlSelf->tb_core__DOT__perf_jmp_mispred;
    __Vdly__tb_core__DOT__perf_br_mispred = vlSelf->tb_core__DOT__perf_br_mispred;
    __Vdly__tb_core__DOT__perf_br_taken = vlSelf->tb_core__DOT__perf_br_taken;
    __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64 = 0U;
    __Vdly__tb_core__DOT__dtlb_accesses = vlSelf->tb_core__DOT__dtlb_accesses;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v3 = 0U;
    __Vdly__tb_core__DOT__perf_instrs = vlSelf->tb_core__DOT__perf_instrs;
    if (((IData)(vlSelf->tb_core__DOT__rst_n) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
        ++(vlSymsp->__Vcoverage[27]);
        if ((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))) {
            ++(vlSymsp->__Vcoverage[23]);
        }
        if ((1U & (~ ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))))) {
            ++(vlSymsp->__Vcoverage[24]);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
             & (IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
            ++(vlSymsp->__Vcoverage[25]);
        }
        if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                      & (IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))))) {
            ++(vlSymsp->__Vcoverage[26]);
        }
    }
    if ((((((IData)(vlSelf->tb_core__DOT__rst_n) & 
            (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
          & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex))) 
         & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex)))) {
        ++(vlSymsp->__Vcoverage[91]);
        if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[90]);
            if (vlSelf->tb_core__DOT__dut__DOT__mispredict_ex) {
                ++(vlSymsp->__Vcoverage[84]);
            }
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mispredict_ex)))) {
                ++(vlSymsp->__Vcoverage[85]);
            }
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
                ++(vlSymsp->__Vcoverage[83]);
            }
            if (vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) {
                ++(vlSymsp->__Vcoverage[82]);
            }
        }
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 6U)))) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 7U)))) {
                ++(vlSymsp->__Vcoverage[89]);
            }
            if ((0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[88]);
                if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mispredict_ex)))) {
                    ++(vlSymsp->__Vcoverage[87]);
                }
                if (vlSelf->tb_core__DOT__dut__DOT__mispredict_ex) {
                    ++(vlSymsp->__Vcoverage[86]);
                }
            }
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        ++(vlSymsp->__Vcoverage[80]);
        ++(vlSymsp->__Vcoverage[3620]);
        ++(vlSymsp->__Vcoverage[3644]);
        ++(vlSymsp->__Vcoverage[3714]);
        ++(vlSymsp->__Vcoverage[3809]);
        ++(vlSymsp->__Vcoverage[3940]);
        ++(vlSymsp->__Vcoverage[4156]);
        ++(vlSymsp->__Vcoverage[4812]);
        ++(vlSymsp->__Vcoverage[4833]);
        ++(vlSymsp->__Vcoverage[5080]);
        ++(vlSymsp->__Vcoverage[5215]);
        ++(vlSymsp->__Vcoverage[5356]);
        ++(vlSymsp->__Vcoverage[5426]);
        ++(vlSymsp->__Vcoverage[5432]);
        ++(vlSymsp->__Vcoverage[5473]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5632]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5630]);
        ++(vlSymsp->__Vcoverage[5687]);
        ++(vlSymsp->__Vcoverage[5691]);
        ++(vlSymsp->__Vcoverage[5763]);
        ++(vlSymsp->__Vcoverage[5897]);
        ++(vlSymsp->__Vcoverage[5922]);
        ++(vlSymsp->__Vcoverage[5954]);
        ++(vlSymsp->__Vcoverage[5962]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6028]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        ++(vlSymsp->__Vcoverage[6026]);
        if (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit) {
            ++(vlSymsp->__Vcoverage[5934]);
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_update_en)))) {
            ++(vlSymsp->__Vcoverage[1393]);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__bp_update_en) {
            ++(vlSymsp->__Vcoverage[1392]);
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
                ++(vlSymsp->__Vcoverage[1391]);
                if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit) 
                              & (0U != vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                                 [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                            >> 2U))]))))) {
                    ++(vlSymsp->__Vcoverage[1389]);
                }
                if (((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit) 
                     & (0U != vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                        [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                   >> 2U))]))) {
                    ++(vlSymsp->__Vcoverage[1388]);
                }
            }
            if (vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) {
                ++(vlSymsp->__Vcoverage[1390]);
                if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit)))) {
                    ++(vlSymsp->__Vcoverage[1387]);
                }
                if (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit) {
                    if ((3U == vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U))])) {
                        ++(vlSymsp->__Vcoverage[1386]);
                    }
                    if ((3U != vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U))])) {
                        ++(vlSymsp->__Vcoverage[1385]);
                    }
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit)))) {
            if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux) 
                 & (3U != (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q)))) {
                ++(vlSymsp->__Vcoverage[5932]);
            }
            if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux) 
                          & (3U != (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q)))))) {
                ++(vlSymsp->__Vcoverage[5933]);
            }
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1eU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1dU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1cU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1bU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1aU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x19U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x18U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x17U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x16U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x15U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x14U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x13U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x13U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x12U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x12U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x11U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x10U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x10U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0xfU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xfU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0xeU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xeU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 4U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 3U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xdU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x18U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 3U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0xcU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0xdU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x14U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x16U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 1U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x19U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 4U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x2aU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x1eU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 9U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 6U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0xbU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x15U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 2U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xcU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x1aU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 5U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev)))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xaU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 5U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0xaU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x1bU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 6U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 1U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xbU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x17U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 2U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x1cU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 7U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 7U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x1dU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 8U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 8U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 9U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1fU)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x1fU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x20U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x20U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x21U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x21U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x22U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x22U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x23U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x23U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x24U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x24U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x25U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x25U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x26U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x26U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x27U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x27U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x28U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x28U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x29U)))) {
            ++(vlSymsp->__Vcoverage[6024]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x29U))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                              >> 0x2aU))))) {
            ++(vlSymsp->__Vcoverage[6025]);
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__icache_stall)))) {
            ++(vlSymsp->__Vcoverage[76]);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__icache_stall) {
            ++(vlSymsp->__Vcoverage[75]);
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            ++(vlSymsp->__Vcoverage[379]);
            ++(vlSymsp->__Vcoverage[740]);
            ++(vlSymsp->__Vcoverage[968]);
            ++(vlSymsp->__Vcoverage[1186]);
            ++(vlSymsp->__Vcoverage[2124]);
            if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
                ++(vlSymsp->__Vcoverage[378]);
                ++(vlSymsp->__Vcoverage[1568]);
            }
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))) {
                if (vlSelf->tb_core__DOT__dut__DOT__stall_id) {
                    ++(vlSymsp->__Vcoverage[377]);
                }
                if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
                    ++(vlSymsp->__Vcoverage[376]);
                }
                if (vlSelf->tb_core__DOT__dut__DOT__stall_if) {
                    ++(vlSymsp->__Vcoverage[1567]);
                }
                if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
                    ++(vlSymsp->__Vcoverage[1566]);
                }
            }
            if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                          | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))))) {
                ++(vlSymsp->__Vcoverage[739]);
            }
            if (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                 | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))) {
                ++(vlSymsp->__Vcoverage[738]);
            }
        }
        if (vlSelf->tb_core__DOT__dut__DOT__pipe_stall) {
            ++(vlSymsp->__Vcoverage[380]);
            ++(vlSymsp->__Vcoverage[741]);
            ++(vlSymsp->__Vcoverage[969]);
            ++(vlSymsp->__Vcoverage[1187]);
            ++(vlSymsp->__Vcoverage[1569]);
            if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active) 
                          & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__dcache_stall)))))) {
                ++(vlSymsp->__Vcoverage[2123]);
            }
            if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active) 
                 & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__dcache_stall)))) {
                ++(vlSymsp->__Vcoverage[2122]);
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__dcache_stall)))) {
            ++(vlSymsp->__Vcoverage[78]);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__dcache_stall) {
            ++(vlSymsp->__Vcoverage[77]);
        }
        if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))))) {
            ++(vlSymsp->__Vcoverage[74]);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            ++(vlSymsp->__Vcoverage[73]);
        }
        if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))))) {
            ++(vlSymsp->__Vcoverage[101]);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            ++(vlSymsp->__Vcoverage[100]);
            if ((2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[99]);
                ++(vlSymsp->__Vcoverage[32]);
                if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__check_stall_count) 
                              & (vlSelf->tb_core__DOT__stall_count 
                                 != vlSelf->tb_core__DOT__expected_stalls))))) {
                    ++(vlSymsp->__Vcoverage[94]);
                }
                if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__check_mispredicts) 
                              & ((vlSelf->tb_core__DOT__perf_br_mispred 
                                  + vlSelf->tb_core__DOT__perf_jmp_mispred) 
                                 != vlSelf->tb_core__DOT__expected_mispredicts))))) {
                    ++(vlSymsp->__Vcoverage[95]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                          >> 1U)))) {
                if ((1U & (~ ((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                               >> 0x15U) & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))))) {
                    if ((0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q)) {
                        ++(vlSymsp->__Vcoverage[96]);
                    }
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                  >> 0x13U)))) {
                        ++(vlSymsp->__Vcoverage[97]);
                    }
                }
                if (((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      >> 0x15U) & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
                    ++(vlSymsp->__Vcoverage[98]);
                }
            }
        }
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk2__DOT__i = 0x40U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk2__DOT__i = 0x2cU;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            if ((2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q)) {
                __Vtemp_1[0U] = 0x453d2573U;
                __Vtemp_1[1U] = 0x5646494cU;
                __Vtemp_1[2U] = 0x434fU;
                if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                            vlSelf->tb_core__DOT__cov_file))) {
                    ++(vlSymsp->__Vcoverage[30]);
                }
            }
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            if ((2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q)) {
                __Vtemp_2[0U] = 0x453d2573U;
                __Vtemp_2[1U] = 0x5646494cU;
                __Vtemp_2[2U] = 0x434fU;
                if (VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_2), 
                                         vlSelf->tb_core__DOT__cov_file)) {
                    ++(vlSymsp->__Vcoverage[31]);
                }
            }
        }
    }
    if ((((((IData)(vlSelf->tb_core__DOT__rst_n) & 
            (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
          & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex))) 
         & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex)))) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 6U)))) {
            if ((0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                __Vdly__tb_core__DOT__perf_jumps = 
                    ((IData)(1U) + vlSelf->tb_core__DOT__perf_jumps);
                if (vlSelf->tb_core__DOT__dut__DOT__mispredict_ex) {
                    __Vdly__tb_core__DOT__perf_jmp_mispred 
                        = ((IData)(1U) + vlSelf->tb_core__DOT__perf_jmp_mispred);
                }
            }
        }
        if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            __Vdly__tb_core__DOT__perf_branches = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__perf_branches);
            if (vlSelf->tb_core__DOT__dut__DOT__mispredict_ex) {
                __Vdly__tb_core__DOT__perf_br_mispred 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__perf_br_mispred);
            }
            if (vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) {
                __Vdly__tb_core__DOT__perf_br_taken 
                    = ((IData)(1U) + vlSelf->tb_core__DOT__perf_br_taken);
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__rst_n) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
        if ((1U & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
                   & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))) {
            __Vdly__tb_core__DOT__itlb_accesses = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__itlb_accesses);
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
             & (IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
            __Vdly__tb_core__DOT__dtlb_accesses = ((IData)(1U) 
                                                   + vlSelf->tb_core__DOT__dtlb_accesses);
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit) {
            __Vdly__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q = 0U;
        } else if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux) 
                    & (3U != (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q)))) {
            __Vdly__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q 
                = (3U & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q)));
        }
        if (vlSelf->tb_core__DOT__dut__DOT__icache_stall) {
            __Vdly__tb_core__DOT__icache_stall_cycles 
                = ((IData)(1U) + vlSelf->tb_core__DOT__icache_stall_cycles);
            vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q 
                = (0xffU & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
        } else {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q = 0U;
        }
        if ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 1U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [1U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 2U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [2U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 3U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [3U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 4U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [4U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 5U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [5U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 6U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [6U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 7U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [7U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 8U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [8U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 9U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [9U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xaU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0xaU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xbU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0xbU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xcU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0xcU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xdU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0xdU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xeU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0xeU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0xfU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0xfU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x10U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x10U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x11U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x11U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x12U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x12U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x13U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x13U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x14U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x14U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x15U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x15U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x16U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x16U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x17U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x17U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x18U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x18U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x19U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x19U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1aU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x1aU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1bU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x1bU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1cU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x1cU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1dU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x1dU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1eU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x1eU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x1fU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x1fU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x20U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x20U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x21U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x21U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x22U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x22U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x23U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x23U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x24U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x24U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x25U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x25U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x26U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x26U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x27U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x27U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x28U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x28U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x29U)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x29U]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41 = 1U;
        }
        if ((1U & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                           >> 0x2aU)))) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
                   [0x2aU]);
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42 
                = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vlvbound_hb2d23480__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42 = 1U;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__dcache_stall) {
            __Vdly__tb_core__DOT__dcache_stall_cycles 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dcache_stall_cycles);
            vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q 
                = (0xffU & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
        } else {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q = 0U;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            __Vdly__tb_core__DOT__stall_count = ((IData)(1U) 
                                                 + vlSelf->tb_core__DOT__stall_count);
        }
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q 
            = (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))
                ? (0xffU & ((IData)(1U) + (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)))
                : 0U);
        if (vlSelf->tb_core__DOT__dut__DOT__pipe_stall) {
            vlSelf->__Vdly__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        } else if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->__Vdly__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
            vlSelf->__Vdly__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d;
        }
        if (vlSelf->tb_core__DOT__dut__DOT__bp_update_en) {
            if (vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) {
                __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 
                    = (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       >> 8U);
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__jump_target_ex;
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                if (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit) {
                    if ((3U != vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U))])) {
                        __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0 
                            = (3U & ((IData)(1U) + 
                                     vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                                     [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                                >> 2U))]));
                        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0 = 1U;
                        __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0 
                            = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                        >> 2U));
                    }
                } else {
                    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1 = 1U;
                    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1 
                        = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                }
            } else if (((IData)(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit) 
                        & (0U != vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                      >> 2U))]))) {
                __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2 
                    = (3U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                             [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                        >> 2U))] - (IData)(1U)));
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
            }
        }
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0U];
        __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0 = 1U;
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v1 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [1U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v2 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [2U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v3 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [3U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v4 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [4U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v5 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [5U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v6 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [6U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v7 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [7U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v8 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [8U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v9 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [9U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v10 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xaU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v11 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xbU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v12 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xcU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v13 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xdU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v14 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xeU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v15 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xfU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v16 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x10U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v17 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x11U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v18 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x12U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v19 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x13U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v20 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x14U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v21 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x15U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v22 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x16U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v23 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x17U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v24 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x18U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v25 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x19U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v26 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1aU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v27 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1bU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v28 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1cU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v29 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1dU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v30 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1eU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v31 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1fU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v32 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x20U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v33 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x21U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v34 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x22U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v35 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x23U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v36 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x24U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v37 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x25U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v38 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x26U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v39 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x27U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v40 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x28U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v41 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x29U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v42 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2aU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v43 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2bU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v44 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2cU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v45 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2dU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v46 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2eU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v47 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2fU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v48 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x30U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v49 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x31U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v50 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x32U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v51 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x33U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v52 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x34U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v53 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x35U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v54 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x36U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v55 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x37U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v56 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x38U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v57 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x39U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v58 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3aU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v59 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3bU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v60 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3cU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v61 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3dU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v62 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3eU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v63 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3fU];
    } else {
        __Vdly__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q = 0U;
        __Vdly__tb_core__DOT__icache_stall_cycles = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v43 = 1U;
        __Vdly__tb_core__DOT__dcache_stall_cycles = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q = 0U;
        __Vdly__tb_core__DOT__stall_count = 0U;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q = 0U;
        vlSelf->__Vdly__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v1 = 1U;
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0U];
        __Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64 = 1U;
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v65 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [1U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v66 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [2U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v67 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [3U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v68 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [4U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v69 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [5U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v70 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [6U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v71 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [7U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v72 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [8U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v73 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [9U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v74 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xaU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v75 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xbU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v76 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xcU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v77 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xdU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v78 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xeU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v79 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0xfU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v80 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x10U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v81 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x11U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v82 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x12U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v83 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x13U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v84 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x14U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v85 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x15U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v86 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x16U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v87 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x17U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v88 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x18U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v89 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x19U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v90 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1aU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v91 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1bU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v92 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1cU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v93 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1dU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v94 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1eU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v95 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x1fU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v96 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x20U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v97 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x21U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v98 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x22U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v99 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x23U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v100 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x24U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v101 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x25U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v102 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x26U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v103 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x27U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v104 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x28U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v105 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x29U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v106 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2aU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v107 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2bU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v108 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2cU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v109 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2dU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v110 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2eU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v111 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x2fU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v112 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x30U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v113 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x31U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v114 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x32U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v115 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x33U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v116 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x34U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v117 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x35U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v118 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x36U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v119 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x37U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v120 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x38U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v121 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x39U];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v122 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3aU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v123 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3bU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v124 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3cU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v125 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3dU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v126 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3eU];
        __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v127 
            = vlSelf->tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
            [0x3fU];
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v3 = 1U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            __Vdly__tb_core__DOT__perf_instrs = ((IData)(1U) 
                                                 + vlSelf->tb_core__DOT__perf_instrs);
            if (VL_UNLIKELY((2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h 
                    = vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.hit_count_q;
                vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m 
                    = vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.miss_count_q;
                vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h 
                    = vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.hit_count_q;
                vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m 
                    = vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.miss_count_q;
                vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_h 
                    = (vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h 
                       + vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h);
                vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_m 
                    = (vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m 
                       + vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m);
                if (VL_UNLIKELY(((IData)(vlSelf->tb_core__DOT__check_stall_count) 
                                 & (vlSelf->tb_core__DOT__stall_count 
                                    != vlSelf->tb_core__DOT__expected_stalls)))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_core.sv:154: Assertion failed in %Ntb_core.unnamedblk1: Expected %0d stall cycles, observed %0d\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              vlSelf->tb_core__DOT__expected_stalls,
                              32,vlSelf->tb_core__DOT__stall_count);
                    VL_STOP_MT("tb/tb_core.sv", 154, "");
                }
                if (VL_UNLIKELY(((IData)(vlSelf->tb_core__DOT__check_mispredicts) 
                                 & ((vlSelf->tb_core__DOT__perf_br_mispred 
                                     + vlSelf->tb_core__DOT__perf_jmp_mispred) 
                                    != vlSelf->tb_core__DOT__expected_mispredicts)))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_core.sv:159: Assertion failed in %Ntb_core.unnamedblk1: Expected %0d mispredictions, observed %0d\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              vlSelf->tb_core__DOT__expected_mispredicts,
                              32,(vlSelf->tb_core__DOT__perf_br_mispred 
                                  + vlSelf->tb_core__DOT__perf_jmp_mispred));
                    VL_STOP_MT("tb/tb_core.sv", 159, "");
                }
                VL_FCLOSE_I(vlSelf->tb_core__DOT__trace_fd); VL_WRITEF("tb_core: EBREAK retired at PC=0x%08x after %0d cycles (%@)\nPERF mode=dynamic instrs=%0d cycles=%0d cpi=%0.3f branches=%0d taken=%0d br_mispred=%0d jumps=%0d jmp_mispred=%0d mispred_rate=%0.2f\nCACHE enabled=0 ic_hits=%0d ic_misses=%0d ic_hit_rate=%0.2f dc_hits=%0d dc_misses=%0d dc_hit_rate=%0.2f tot_hit_rate=%0.2f ic_stalls=%0d dc_stalls=%0d\n",
                                                                       32,
                                                                       (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                                                        - (IData)(4U)),
                                                                       32,
                                                                       vlSelf->tb_core__DOT__cycle_count,
                                                                       -1,
                                                                       &(vlSelf->tb_core__DOT__program_hex),
                                                                       32,
                                                                       ((IData)(1U) 
                                                                        + vlSelf->tb_core__DOT__perf_instrs),
                                                                       32,
                                                                       vlSelf->tb_core__DOT__cycle_count,
                                                                       64,
                                                                       (VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__cycle_count) 
                                                                        / 
                                                                        VL_ISTOR_D_I(32, 
                                                                                ((IData)(1U) 
                                                                                + vlSelf->tb_core__DOT__perf_instrs))),
                                                                       32,
                                                                       vlSelf->tb_core__DOT__perf_branches,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__perf_br_taken,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__perf_br_mispred,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__perf_jumps,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__perf_jmp_mispred,
                                                                       64,
                                                                       ((0U 
                                                                         == 
                                                                         (vlSelf->tb_core__DOT__perf_branches 
                                                                          + vlSelf->tb_core__DOT__perf_jumps))
                                                                         ? 0.0
                                                                         : 
                                                                        ((100.0 
                                                                          * 
                                                                          VL_ISTOR_D_I(32, 
                                                                                (vlSelf->tb_core__DOT__perf_br_mispred 
                                                                                + vlSelf->tb_core__DOT__perf_jmp_mispred))) 
                                                                         / 
                                                                         VL_ISTOR_D_I(32, 
                                                                                (vlSelf->tb_core__DOT__perf_branches 
                                                                                + vlSelf->tb_core__DOT__perf_jumps)))),
                                                                       32,
                                                                       vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m,
                                                                       64,
                                                                       ((0U 
                                                                         == 
                                                                         (vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h 
                                                                          + vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m))
                                                                         ? 0.0
                                                                         : 
                                                                        ((100.0 
                                                                          * 
                                                                          VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h)) 
                                                                         / 
                                                                         VL_ISTOR_D_I(32, 
                                                                                (vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h 
                                                                                + vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m)))),
                                                                       32,
                                                                       vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m,
                                                                       64,
                                                                       ((0U 
                                                                         == 
                                                                         (vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h 
                                                                          + vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m))
                                                                         ? 0.0
                                                                         : 
                                                                        ((100.0 
                                                                          * 
                                                                          VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h)) 
                                                                         / 
                                                                         VL_ISTOR_D_I(32, 
                                                                                (vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h 
                                                                                + vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m)))),
                                                                       64,
                                                                       ((0U 
                                                                         == 
                                                                         (vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_h 
                                                                          + vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_m))
                                                                         ? 0.0
                                                                         : 
                                                                        ((100.0 
                                                                          * 
                                                                          VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_h)) 
                                                                         / 
                                                                         VL_ISTOR_D_I(32, 
                                                                                (vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_h 
                                                                                + vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_m)))),
                                                                       32,
                                                                       vlSelf->tb_core__DOT__icache_stall_cycles,
                                                                       32,
                                                                       vlSelf->tb_core__DOT__dcache_stall_cycles);
                vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc 
                    = vlSelf->tb_core__DOT__itlb_accesses;
                vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc 
                    = vlSelf->tb_core__DOT__dtlb_accesses;
                vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_miss 
                    = vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.miss_count_q;
                vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_miss 
                    = vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.miss_count_q;
                VL_WRITEF("TLB itlb_acc=%0d itlb_misses=%0d itlb_hit_rate=%0.2f dtlb_acc=%0d dtlb_misses=%0d dtlb_hit_rate=%0.2f evictions=%0d\n",
                          32,vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc,
                          32,vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_miss,
                          64,((0U == vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc)
                               ? 0.0 : ((100.0 * VL_ISTOR_D_I(32, 
                                                              (VL_GTS_III(32, vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc, vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_miss)
                                                                ? 
                                                               (vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc 
                                                                - vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_miss)
                                                                : 0U))) 
                                        / VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc))),
                          32,vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc,
                          32,vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_miss,
                          64,((0U == vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc)
                               ? 0.0 : ((100.0 * VL_ISTOR_D_I(32, 
                                                              (VL_GTS_III(32, vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc, vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_miss)
                                                                ? 
                                                               (vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc 
                                                                - vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_miss)
                                                                : 0U))) 
                                        / VL_ISTOR_D_I(32, vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc))),
                          32,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.evict_count_q 
                              + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.evict_count_q));
                __Vtemp_6[0U] = 0x453d2573U;
                __Vtemp_6[1U] = 0x5646494cU;
                __Vtemp_6[2U] = 0x434fU;
                if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_6), 
                                            vlSelf->tb_core__DOT__cov_file))) {
                    vlSelf->tb_core__DOT__cov_file = 
                        std::string{"coverage.dat"};
                }
                // $c statement at tb/tb_core.sv:64:5
VerilatedCov::write(                vlSelf->tb_core__DOT__cov_file.c_str());
                VL_FINISH_MT("tb/tb_core.sv", 197, "");
            } else if (VL_UNLIKELY(((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                     >> 0x15U) & (0U 
                                                  != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))))) {
                VL_FWRITEF(vlSelf->tb_core__DOT__trace_fd,"%08x R %0# %08x\n",
                           32,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U)),5,(IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),
                           32,vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q);
            } else if (VL_UNLIKELY((0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                VL_FWRITEF(vlSelf->tb_core__DOT__trace_fd,"%08x M %08x %08x %0#\n",
                           32,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U)),32,vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q,
                           32,vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q,
                           2,(3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                    >> 0x11U)));
            }
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__pipe_stall) {
            if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active) 
                 & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__dcache_stall)))) {
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                    = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_raw;
                vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q = 1U;
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q = 0U;
        }
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q;
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
            vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q;
            vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 = 0U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1));
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q 
        = __Vdly__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q;
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[1U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v1;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[2U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[3U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v3;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[4U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v4;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[5U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v5;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[6U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v6;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[7U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v7;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[8U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v8;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[9U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v9;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0xaU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v10;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0xbU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v11;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0xcU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v12;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0xdU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v13;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0xeU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v14;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0xfU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v15;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x10U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v16;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x11U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v17;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x12U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v18;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x13U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v19;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x14U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v20;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x15U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v21;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x16U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v22;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x17U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v23;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x18U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v24;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x19U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v25;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x1aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v26;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x1bU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v27;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x1cU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v28;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x1dU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v29;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x1eU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v30;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x1fU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v31;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x20U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v32;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x21U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v33;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x22U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v34;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x23U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v35;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x24U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v36;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x25U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v37;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x26U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v38;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x27U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v39;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x28U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v40;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x29U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v41;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[0x2aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v42;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt__v43) {
        __Vilp = 0U;
        while ((__Vilp <= 0x2aU)) {
            vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0] = 1U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q__v1) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_target_q[__Vilp] = 0U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0) {
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v0;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[1U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v1;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[2U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v2;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[3U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v3;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[4U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v4;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[5U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v5;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[6U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v6;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[7U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v7;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[8U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v8;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[9U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v9;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xaU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v10;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xbU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v11;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xcU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v12;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xdU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v13;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xeU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v14;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xfU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v15;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x10U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v16;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x11U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v17;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x12U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v18;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x13U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v19;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x14U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v20;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x15U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v21;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x16U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v22;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x17U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v23;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x18U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v24;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x19U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v25;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v26;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1bU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v27;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1cU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v28;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1dU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v29;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1eU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v30;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1fU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v31;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x20U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v32;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x21U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v33;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x22U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v34;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x23U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v35;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x24U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v36;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x25U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v37;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x26U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v38;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x27U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v39;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x28U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v40;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x29U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v41;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v42;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2bU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v43;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2cU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v44;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2dU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v45;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2eU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v46;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2fU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v47;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x30U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v48;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x31U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v49;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x32U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v50;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x33U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v51;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x34U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v52;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x35U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v53;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x36U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v54;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x37U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v55;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x38U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v56;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x39U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v57;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v58;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3bU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v59;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3cU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v60;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3dU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v61;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3eU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v62;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3fU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v63;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64) {
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v64;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[1U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v65;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[2U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v66;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[3U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v67;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[4U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v68;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[5U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v69;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[6U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v70;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[7U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v71;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[8U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v72;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[9U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v73;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xaU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v74;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xbU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v75;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xcU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v76;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xdU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v77;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xeU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v78;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0xfU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v79;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x10U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v80;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x11U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v81;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x12U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v82;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x13U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v83;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x14U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v84;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x15U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v85;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x16U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v86;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x17U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v87;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x18U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v88;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x19U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v89;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v90;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1bU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v91;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1cU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v92;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1dU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v93;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1eU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v94;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x1fU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v95;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x20U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v96;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x21U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v97;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x22U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v98;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x23U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v99;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x24U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v100;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x25U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v101;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x26U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v102;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x27U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v103;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x28U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v104;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x29U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v105;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v106;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2bU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v107;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2cU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v108;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2dU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v109;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2eU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v110;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x2fU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v111;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x30U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v112;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x31U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v113;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x32U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v114;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x33U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v115;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x34U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v116;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x35U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v117;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x36U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v118;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x37U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v119;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x38U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v120;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x39U] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v121;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3aU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v122;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3bU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v123;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3cU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v124;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3dU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v125;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3eU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v126;
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1[0x3fU] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1__v127;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v1] = 2U;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q[__Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q__v3) {
        __Vilp = 0U;
        while ((__Vilp <= 0x3fU)) {
            vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q[__Vilp] = 1U;
            __Vilp = ((IData)(1U) + __Vilp);
        }
    }
    vlSelf->tb_core__DOT__perf_instrs = __Vdly__tb_core__DOT__perf_instrs;
    vlSelf->tb_core__DOT__perf_branches = __Vdly__tb_core__DOT__perf_branches;
    vlSelf->tb_core__DOT__perf_br_taken = __Vdly__tb_core__DOT__perf_br_taken;
    vlSelf->tb_core__DOT__perf_jumps = __Vdly__tb_core__DOT__perf_jumps;
    vlSelf->tb_core__DOT__icache_stall_cycles = __Vdly__tb_core__DOT__icache_stall_cycles;
    vlSelf->tb_core__DOT__dcache_stall_cycles = __Vdly__tb_core__DOT__dcache_stall_cycles;
    vlSelf->tb_core__DOT__itlb_accesses = __Vdly__tb_core__DOT__itlb_accesses;
    vlSelf->tb_core__DOT__dtlb_accesses = __Vdly__tb_core__DOT__dtlb_accesses;
    vlSelf->tb_core__DOT__stall_count = __Vdly__tb_core__DOT__stall_count;
    vlSelf->tb_core__DOT__perf_br_mispred = __Vdly__tb_core__DOT__perf_br_mispred;
    vlSelf->tb_core__DOT__perf_jmp_mispred = __Vdly__tb_core__DOT__perf_jmp_mispred;
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_since_q)))) {
        ++(vlSymsp->__Vcoverage[5927]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_since_q 
            = ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_since_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_since_q)))) {
        ++(vlSymsp->__Vcoverage[5928]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_since_q 
            = ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wr_since_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q)));
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0U])) {
        ++(vlSymsp->__Vcoverage[1318]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [1U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [1U])) {
        ++(vlSymsp->__Vcoverage[1319]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[1U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [1U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [2U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [2U])) {
        ++(vlSymsp->__Vcoverage[1320]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[2U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [2U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [3U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [3U])) {
        ++(vlSymsp->__Vcoverage[1321]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[3U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [3U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [4U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [4U])) {
        ++(vlSymsp->__Vcoverage[1322]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[4U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [4U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [5U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [5U])) {
        ++(vlSymsp->__Vcoverage[1323]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[5U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [5U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [6U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [6U])) {
        ++(vlSymsp->__Vcoverage[1324]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[6U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [6U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [7U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [7U])) {
        ++(vlSymsp->__Vcoverage[1325]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[7U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [7U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [8U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [8U])) {
        ++(vlSymsp->__Vcoverage[1326]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[8U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [8U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [9U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [9U])) {
        ++(vlSymsp->__Vcoverage[1327]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[9U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [9U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0xaU])) {
        ++(vlSymsp->__Vcoverage[1328]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0xaU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0xaU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0xbU])) {
        ++(vlSymsp->__Vcoverage[1329]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0xbU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0xbU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0xcU])) {
        ++(vlSymsp->__Vcoverage[1330]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0xcU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0xcU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0xdU])) {
        ++(vlSymsp->__Vcoverage[1331]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0xdU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0xdU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0xeU])) {
        ++(vlSymsp->__Vcoverage[1332]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0xeU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0xeU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0xfU])) {
        ++(vlSymsp->__Vcoverage[1333]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0xfU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0xfU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x10U])) {
        ++(vlSymsp->__Vcoverage[1334]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x10U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x10U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x11U])) {
        ++(vlSymsp->__Vcoverage[1335]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x11U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x11U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x12U])) {
        ++(vlSymsp->__Vcoverage[1336]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x12U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x12U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x13U])) {
        ++(vlSymsp->__Vcoverage[1337]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x13U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x13U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x14U])) {
        ++(vlSymsp->__Vcoverage[1338]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x14U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x14U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x15U])) {
        ++(vlSymsp->__Vcoverage[1339]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x15U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x15U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x16U])) {
        ++(vlSymsp->__Vcoverage[1340]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x16U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x16U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x17U])) {
        ++(vlSymsp->__Vcoverage[1341]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x17U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x17U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x18U])) {
        ++(vlSymsp->__Vcoverage[1342]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x18U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x18U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x19U])) {
        ++(vlSymsp->__Vcoverage[1343]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x19U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x19U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x1aU])) {
        ++(vlSymsp->__Vcoverage[1344]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x1aU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x1aU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x1bU])) {
        ++(vlSymsp->__Vcoverage[1345]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x1bU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x1bU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x1cU])) {
        ++(vlSymsp->__Vcoverage[1346]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x1cU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x1cU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x1dU])) {
        ++(vlSymsp->__Vcoverage[1347]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x1dU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x1dU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x1eU])) {
        ++(vlSymsp->__Vcoverage[1348]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x1eU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x1eU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x1fU])) {
        ++(vlSymsp->__Vcoverage[1349]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x1fU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x1fU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x20U])) {
        ++(vlSymsp->__Vcoverage[1350]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x20U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x20U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x21U])) {
        ++(vlSymsp->__Vcoverage[1351]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x21U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x21U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x22U])) {
        ++(vlSymsp->__Vcoverage[1352]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x22U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x22U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x23U])) {
        ++(vlSymsp->__Vcoverage[1353]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x23U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x23U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x24U])) {
        ++(vlSymsp->__Vcoverage[1354]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x24U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x24U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x25U])) {
        ++(vlSymsp->__Vcoverage[1355]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x25U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x25U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x26U])) {
        ++(vlSymsp->__Vcoverage[1356]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x26U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x26U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x27U])) {
        ++(vlSymsp->__Vcoverage[1357]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x27U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x27U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x28U])) {
        ++(vlSymsp->__Vcoverage[1358]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x28U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x28U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x29U])) {
        ++(vlSymsp->__Vcoverage[1359]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x29U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x29U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x2aU])) {
        ++(vlSymsp->__Vcoverage[1360]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x2aU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x2aU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x2bU])) {
        ++(vlSymsp->__Vcoverage[1361]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x2bU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x2bU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x2cU])) {
        ++(vlSymsp->__Vcoverage[1362]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x2cU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x2cU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x2dU])) {
        ++(vlSymsp->__Vcoverage[1363]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x2dU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x2dU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x2eU])) {
        ++(vlSymsp->__Vcoverage[1364]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x2eU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x2eU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x2fU])) {
        ++(vlSymsp->__Vcoverage[1365]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x2fU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x2fU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x30U])) {
        ++(vlSymsp->__Vcoverage[1366]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x30U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x30U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x31U])) {
        ++(vlSymsp->__Vcoverage[1367]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x31U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x31U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x32U])) {
        ++(vlSymsp->__Vcoverage[1368]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x32U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x32U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x33U])) {
        ++(vlSymsp->__Vcoverage[1369]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x33U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x33U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x34U])) {
        ++(vlSymsp->__Vcoverage[1370]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x34U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x34U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x35U])) {
        ++(vlSymsp->__Vcoverage[1371]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x35U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x35U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x36U])) {
        ++(vlSymsp->__Vcoverage[1372]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x36U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x36U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x37U])) {
        ++(vlSymsp->__Vcoverage[1373]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x37U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x37U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x38U])) {
        ++(vlSymsp->__Vcoverage[1374]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x38U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x38U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x39U])) {
        ++(vlSymsp->__Vcoverage[1375]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x39U] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x39U];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x3aU])) {
        ++(vlSymsp->__Vcoverage[1376]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x3aU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x3aU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x3bU])) {
        ++(vlSymsp->__Vcoverage[1377]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x3bU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x3bU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x3cU])) {
        ++(vlSymsp->__Vcoverage[1378]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x3cU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x3cU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x3dU])) {
        ++(vlSymsp->__Vcoverage[1379]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x3dU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x3dU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x3eU])) {
        ++(vlSymsp->__Vcoverage[1380]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x3eU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x3eU];
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
         [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q
         [0x3fU])) {
        ++(vlSymsp->__Vcoverage[1381]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__btb_valid_q[0x3fU] 
            = vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
            [0x3fU];
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0U]))) {
        ++(vlSymsp->__Vcoverage[5489]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0U]))) {
        ++(vlSymsp->__Vcoverage[5490]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [1U]))) {
        ++(vlSymsp->__Vcoverage[5491]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[1U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [1U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [1U]))) {
        ++(vlSymsp->__Vcoverage[5492]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[1U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [1U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [2U]))) {
        ++(vlSymsp->__Vcoverage[5493]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[2U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [2U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [2U]))) {
        ++(vlSymsp->__Vcoverage[5494]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[2U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [2U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [3U]))) {
        ++(vlSymsp->__Vcoverage[5495]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[3U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [3U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [3U]))) {
        ++(vlSymsp->__Vcoverage[5496]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[3U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [3U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [4U]))) {
        ++(vlSymsp->__Vcoverage[5497]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[4U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [4U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [4U]))) {
        ++(vlSymsp->__Vcoverage[5498]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[4U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [4U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [5U]))) {
        ++(vlSymsp->__Vcoverage[5499]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[5U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [5U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [5U]))) {
        ++(vlSymsp->__Vcoverage[5500]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[5U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [5U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [6U]))) {
        ++(vlSymsp->__Vcoverage[5501]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[6U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [6U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [6U]))) {
        ++(vlSymsp->__Vcoverage[5502]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[6U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [6U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [7U]))) {
        ++(vlSymsp->__Vcoverage[5503]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[7U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [7U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [7U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [7U]))) {
        ++(vlSymsp->__Vcoverage[5504]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[7U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [7U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [7U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [8U]))) {
        ++(vlSymsp->__Vcoverage[5505]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[8U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [8U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [8U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [8U]))) {
        ++(vlSymsp->__Vcoverage[5506]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[8U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [8U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [8U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [9U]))) {
        ++(vlSymsp->__Vcoverage[5507]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[9U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [9U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [9U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [9U]))) {
        ++(vlSymsp->__Vcoverage[5508]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[9U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [9U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                         [9U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[5509]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xaU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xaU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xaU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[5510]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xaU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xaU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xaU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[5511]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xbU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xbU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xbU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[5512]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xbU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xbU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xbU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[5513]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xcU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xcU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xcU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[5514]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xcU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xcU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xcU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[5515]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xdU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xdU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xdU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[5516]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xdU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xdU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xdU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[5517]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xeU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xeU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xeU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[5518]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xeU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xeU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xeU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[5519]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xfU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xfU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xfU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[5520]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0xfU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0xfU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                           [0xfU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[5521]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x10U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x10U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x10U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[5522]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x10U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x10U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x10U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[5523]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x11U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x11U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x11U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[5524]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x11U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x11U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x11U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[5525]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x12U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x12U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x12U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[5526]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x12U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x12U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x12U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[5527]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x13U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x13U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x13U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[5528]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x13U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x13U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x13U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[5529]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x14U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x14U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x14U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[5530]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x14U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x14U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x14U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[5531]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x15U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x15U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x15U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[5532]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x15U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x15U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x15U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[5533]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x16U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x16U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x16U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[5534]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x16U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x16U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x16U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[5535]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x17U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x17U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x17U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[5536]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x17U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x17U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x17U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[5537]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x18U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x18U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x18U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[5538]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x18U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x18U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x18U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[5539]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x19U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x19U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x19U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[5540]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x19U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x19U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x19U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[5541]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[5542]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[5543]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[5544]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[5545]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[5546]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[5547]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[5548]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[5549]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[5550]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[5551]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[5552]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x1fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x1fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x1fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[5553]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x20U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x20U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x20U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[5554]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x20U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x20U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x20U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[5555]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x21U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x21U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x21U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[5556]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x21U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x21U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x21U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[5557]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x22U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x22U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x22U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[5558]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x22U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x22U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x22U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[5559]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x23U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x23U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x23U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[5560]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x23U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x23U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x23U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[5561]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x24U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x24U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x24U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[5562]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x24U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x24U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x24U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[5563]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x25U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x25U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x25U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[5564]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x25U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x25U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x25U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[5565]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x26U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x26U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x26U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[5566]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x26U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x26U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x26U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[5567]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x27U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x27U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x27U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[5568]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x27U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x27U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x27U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[5569]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x28U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x28U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x28U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[5570]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x28U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x28U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x28U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[5571]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x29U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x29U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x29U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[5572]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x29U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x29U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x29U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[5573]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[5574]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[5575]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[5576]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[5577]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[5578]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[5579]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[5580]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[5581]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[5582]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[5583]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[5584]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x2fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x2fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x2fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[5585]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x30U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x30U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x30U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[5586]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x30U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x30U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x30U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[5587]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x31U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x31U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x31U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[5588]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x31U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x31U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x31U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[5589]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x32U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x32U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x32U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[5590]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x32U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x32U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x32U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[5591]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x33U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x33U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x33U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[5592]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x33U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x33U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x33U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[5593]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x34U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x34U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x34U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[5594]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x34U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x34U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x34U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[5595]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x35U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x35U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x35U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[5596]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x35U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x35U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x35U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[5597]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x36U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x36U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x36U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[5598]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x36U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x36U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x36U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[5599]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x37U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x37U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x37U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[5600]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x37U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x37U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x37U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[5601]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x38U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x38U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x38U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[5602]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x38U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x38U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x38U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[5603]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x39U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x39U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x39U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[5604]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x39U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x39U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x39U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[5605]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[5606]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[5607]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[5608]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[5609]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[5610]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[5611]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[5612]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[5613]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[5614]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[5615]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[5616]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1[0x3fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__bht_q1
                [0x3fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_q1
                            [0x3fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[1190]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[1191]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[1192]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[1U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [1U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [1U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[1193]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[1U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [1U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[1194]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[2U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [2U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [2U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[1195]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[2U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [2U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[1196]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[3U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [3U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [3U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[1197]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[3U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [3U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[1198]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[4U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [4U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [4U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [4U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[1199]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[4U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [4U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [4U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[1200]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[5U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [5U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [5U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [5U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[1201]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[5U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [5U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [5U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[1202]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[6U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [6U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [6U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [6U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[1203]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[6U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [6U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [6U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[1204]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[7U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [7U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [7U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [7U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[1205]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[7U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [7U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [7U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [8U]))) {
        ++(vlSymsp->__Vcoverage[1206]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[8U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [8U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [8U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [8U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [8U]))) {
        ++(vlSymsp->__Vcoverage[1207]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[8U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [8U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [8U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [9U]))) {
        ++(vlSymsp->__Vcoverage[1208]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[9U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [9U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [9U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [9U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [9U]))) {
        ++(vlSymsp->__Vcoverage[1209]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[9U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [9U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                         [9U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[1210]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xaU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xaU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xaU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xaU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[1211]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xaU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xaU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xaU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[1212]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xbU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xbU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xbU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xbU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[1213]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xbU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xbU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xbU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[1214]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xcU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xcU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xcU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xcU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[1215]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xcU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xcU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xcU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[1216]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xdU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xdU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xdU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xdU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[1217]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xdU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xdU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xdU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[1218]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xeU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xeU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xeU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xeU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[1219]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xeU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xeU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xeU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[1220]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xfU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xfU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xfU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0xfU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[1221]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0xfU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0xfU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                           [0xfU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[1222]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x10U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x10U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x10U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x10U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[1223]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x10U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x10U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x10U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[1224]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x11U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x11U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x11U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x11U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[1225]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x11U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x11U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x11U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[1226]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x12U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x12U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x12U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x12U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[1227]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x12U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x12U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x12U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[1228]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x13U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x13U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x13U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x13U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[1229]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x13U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x13U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x13U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[1230]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x14U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x14U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x14U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x14U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[1231]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x14U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x14U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x14U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[1232]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x15U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x15U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x15U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x15U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[1233]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x15U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x15U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x15U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[1234]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x16U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x16U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x16U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x16U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[1235]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x16U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x16U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x16U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[1236]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x17U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x17U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x17U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x17U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[1237]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x17U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x17U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x17U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[1238]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x18U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x18U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x18U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x18U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[1239]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x18U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x18U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x18U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[1240]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x19U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x19U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x19U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x19U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[1241]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x19U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x19U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x19U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[1242]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[1243]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[1244]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[1245]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[1246]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[1247]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[1248]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[1249]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[1250]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[1251]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[1252]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x1fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[1253]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x1fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x1fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x1fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[1254]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x20U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x20U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x20U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x20U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[1255]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x20U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x20U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x20U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[1256]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x21U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x21U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x21U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x21U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[1257]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x21U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x21U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x21U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[1258]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x22U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x22U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x22U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x22U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[1259]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x22U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x22U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x22U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[1260]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x23U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x23U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x23U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x23U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[1261]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x23U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x23U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x23U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[1262]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x24U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x24U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x24U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x24U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[1263]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x24U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x24U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x24U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[1264]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x25U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x25U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x25U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x25U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[1265]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x25U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x25U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x25U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[1266]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x26U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x26U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x26U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x26U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[1267]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x26U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x26U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x26U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[1268]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x27U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x27U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x27U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x27U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[1269]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x27U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x27U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x27U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[1270]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x28U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x28U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x28U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x28U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[1271]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x28U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x28U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x28U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[1272]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x29U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x29U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x29U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x29U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[1273]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x29U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x29U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x29U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[1274]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[1275]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[1276]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[1277]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[1278]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[1279]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[1280]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[1281]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[1282]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[1283]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[1284]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x2fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[1285]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x2fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x2fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x2fU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[1286]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x30U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x30U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x30U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x30U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[1287]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x30U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x30U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x30U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[1288]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x31U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x31U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x31U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x31U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[1289]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x31U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x31U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x31U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[1290]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x32U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x32U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x32U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x32U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[1291]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x32U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x32U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x32U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[1292]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x33U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x33U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x33U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x33U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[1293]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x33U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x33U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x33U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[1294]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x34U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x34U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x34U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x34U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[1295]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x34U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x34U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x34U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[1296]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x35U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x35U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x35U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x35U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[1297]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x35U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x35U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x35U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[1298]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x36U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x36U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x36U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x36U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[1299]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x36U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x36U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x36U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[1300]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x37U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x37U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x37U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x37U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[1301]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x37U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x37U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x37U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[1302]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x38U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x38U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x38U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x38U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[1303]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x38U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x38U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x38U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[1304]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x39U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x39U]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x39U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x39U] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[1305]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x39U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x39U]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x39U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[1306]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3aU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3aU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3aU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3aU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[1307]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3aU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3aU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3aU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[1308]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3bU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3bU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3bU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3bU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[1309]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3bU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3bU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3bU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[1310]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3cU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3cU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3cU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3cU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[1311]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3cU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3cU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3cU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[1312]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3dU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3dU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3dU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3dU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[1313]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3dU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3dU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3dU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[1314]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3eU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3eU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3eU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3eU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[1315]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3eU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3eU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3eU]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[1316]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3fU] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3fU]) | (1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3fU]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
               [0x3fU] ^ vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[1317]);
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q[0x3fU] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT____Vtogcov__bht_q
                [0x3fU]) | (2U & vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__bht_q
                            [0x3fU]));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q2))) {
        ++(vlSymsp->__Vcoverage[3770]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q2 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1888]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1889]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1890]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1891]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1892]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1893]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1894]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1895]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1896]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1897]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1898]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1899]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1900]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1901]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1902]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1903]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1904]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1905]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1906]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1907]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1908]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1909]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1910]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1911]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1912]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1913]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1914]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1915]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1916]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1917]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1918]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q 
          ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1919]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_rdata_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3776]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3777]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3778]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3779]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3780]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3781]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3782]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3783]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3784]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3785]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3786]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3787]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3788]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3789]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3790]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3791]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3792]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3793]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3794]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3795]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3796]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3797]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3798]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3799]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3800]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3801]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3802]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3803]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3804]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3805]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3806]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3807]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_done_q))) {
        ++(vlSymsp->__Vcoverage[1887]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_done_q 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q;
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1154]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1155]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1156]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1157]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1158]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1159]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1160]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1161]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1162]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1163]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1164]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1165]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1166]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1167]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1168]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1169]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1170]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1171]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1172]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1173]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1174]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1175]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1176]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1177]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1178]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1179]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1180]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1181]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1182]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1183]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1184]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1185]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1122]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1123]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1124]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1125]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1126]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1127]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1128]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1129]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1130]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1131]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1132]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1133]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1134]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1135]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1136]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1137]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1138]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1139]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1140]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1141]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1142]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1143]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1144]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1145]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1146]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1147]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1148]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1149]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1150]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1151]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1152]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1153]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__1\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_valid) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_valid))) {
        ++(vlSymsp->__Vcoverage[1496]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_valid 
            = vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_valid;
    }
    if (((IData)(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_ready) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_ready))) {
        ++(vlSymsp->__Vcoverage[1495]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_ready 
            = vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_ready;
    }
    if (((IData)(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_we) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_we))) {
        ++(vlSymsp->__Vcoverage[1497]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_we 
            = vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_we;
    }
    if ((1U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1463]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((2U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1464]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((4U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1465]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (4U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((8U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1466]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (8U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x10U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1467]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x10U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x20U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1468]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x20U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x40U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1469]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x40U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x80U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1470]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x80U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x100U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1471]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x100U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x200U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1472]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x200U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x400U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1473]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x400U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x800U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1474]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x800U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x1000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1475]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x1000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x2000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1476]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x2000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x4000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1477]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x4000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x8000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1478]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x8000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x10000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1479]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x10000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x20000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1480]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x20000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x40000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1481]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x40000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x80000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1482]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x80000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x100000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1483]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x100000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x200000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1484]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x200000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x400000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1485]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x400000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x800000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1486]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x800000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x1000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1487]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x1000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x2000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1488]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x2000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x4000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1489]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x4000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x8000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1490]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x8000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x10000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1491]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x10000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x20000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1492]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x20000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((0x40000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata))) {
        ++(vlSymsp->__Vcoverage[1493]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x40000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if (((vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata 
          ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1494]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__icache_rdata) 
               | (0x80000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata));
    }
    if ((1U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1530]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((2U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1531]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((4U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1532]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (4U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((8U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1533]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (8U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x10U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1534]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x10U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x20U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1535]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x20U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x40U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1536]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x40U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x80U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1537]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x80U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x100U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1538]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x100U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x200U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1539]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x200U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x400U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1540]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x400U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x800U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1541]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x800U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x1000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1542]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x1000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x2000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1543]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x2000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x4000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1544]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x4000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x8000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1545]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x8000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x10000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1546]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x10000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x20000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1547]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x20000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x40000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1548]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x40000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x80000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1549]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x80000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x100000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1550]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x100000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x200000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1551]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x200000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x400000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1552]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x400000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x800000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1553]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x800000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x1000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1554]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x1000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x2000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1555]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x2000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x4000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1556]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x4000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x8000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1557]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x8000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x10000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1558]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x10000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x20000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1559]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x20000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((0x40000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[1560]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x40000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if (((vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata 
          ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1561]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_wdata) 
               | (0x80000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata));
    }
    if ((1U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1498]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((2U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1499]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((4U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1500]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (4U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((8U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1501]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (8U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x10U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1502]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x10U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x20U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1503]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x20U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x40U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1504]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x40U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x80U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1505]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x80U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x100U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1506]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x100U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x200U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1507]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x200U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x400U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1508]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x400U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x800U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1509]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x800U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x1000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1510]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x1000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x2000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1511]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x2000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x4000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1512]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x4000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x8000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1513]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x8000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x10000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1514]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x10000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x20000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1515]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x20000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x40000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1516]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x40000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x80000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1517]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x80000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x100000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1518]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x100000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x200000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1519]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x200000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x400000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1520]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x400000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x800000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1521]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x800000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x1000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1522]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x1000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x2000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1523]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x2000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x4000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1524]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x4000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x8000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1525]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x8000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x10000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1526]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x10000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x20000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1527]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x20000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if ((0x40000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
                        ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1528]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x40000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if (((vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr 
          ^ vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1529]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__imem_req_addr) 
               | (0x80000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr));
    }
    if (((IData)(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_valid) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_valid))) {
        ++(vlSymsp->__Vcoverage[1987]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_valid 
            = vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_valid;
    }
    if (((IData)(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_ready) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_ready))) {
        ++(vlSymsp->__Vcoverage[1986]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_ready 
            = vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_ready;
    }
    if (((IData)(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_we) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_we))) {
        ++(vlSymsp->__Vcoverage[1988]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_we 
            = vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_we;
    }
    if ((1U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2021]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((2U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2022]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((4U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2023]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (4U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((8U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2024]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (8U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x10U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2025]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x10U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x20U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2026]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x20U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x40U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2027]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x40U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x80U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2028]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x80U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x100U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2029]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x100U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x200U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2030]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x200U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x400U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2031]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x400U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x800U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2032]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x800U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x1000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2033]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x1000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x2000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2034]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x2000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x4000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2035]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x4000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x8000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2036]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x8000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x10000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2037]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x10000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x20000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2038]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x20000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x40000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2039]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x40000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x80000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2040]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x80000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x100000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2041]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x100000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x200000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2042]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x200000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x400000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2043]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x400000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x800000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2044]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x800000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x1000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2045]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x1000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x2000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2046]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x2000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x4000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2047]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x4000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x8000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2048]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x8000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x10000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2049]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x10000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x20000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2050]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x20000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((0x40000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata))) {
        ++(vlSymsp->__Vcoverage[2051]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x40000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if (((vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata 
          ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2052]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_wdata) 
               | (0x80000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata));
    }
    if ((1U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1989]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((2U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1990]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((4U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1991]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (4U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((8U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1992]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (8U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x10U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1993]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x10U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x20U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1994]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x20U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x40U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1995]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x40U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x80U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1996]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x80U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x100U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1997]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x100U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x200U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1998]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x200U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x400U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[1999]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x400U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x800U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2000]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x800U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x1000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2001]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x1000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x2000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2002]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x2000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x4000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2003]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x4000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x8000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2004]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x8000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x10000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2005]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x10000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x20000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2006]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x20000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x40000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2007]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x40000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x80000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2008]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x80000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x100000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2009]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x100000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x200000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2010]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x200000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x400000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2011]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x400000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x800000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2012]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x800000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x1000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2013]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x1000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x2000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2014]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x2000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x4000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2015]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x4000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x8000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2016]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x8000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x10000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2017]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x10000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x20000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2018]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x20000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((0x40000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr))) {
        ++(vlSymsp->__Vcoverage[2019]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x40000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if (((vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr 
          ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2020]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_req_addr) 
               | (0x80000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr));
    }
    if ((1U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1954]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (1U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((2U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1955]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (2U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((4U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1956]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (4U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((8U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
               ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1957]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (8U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x10U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1958]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x10U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x20U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1959]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x20U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x40U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1960]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x40U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x80U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                  ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1961]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x80U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x100U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1962]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x100U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x200U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1963]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x200U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x400U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1964]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x400U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x800U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                   ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1965]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x800U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x1000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1966]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x1000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x2000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1967]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x2000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x4000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1968]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x4000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x8000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                    ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1969]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x8000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x10000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1970]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x10000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x20000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1971]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x20000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x40000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1972]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x40000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x80000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                     ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1973]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x80000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x100000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1974]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x100000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x200000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1975]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x200000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x400000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1976]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x400000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x800000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                      ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1977]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x800000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x1000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1978]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x1000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x2000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1979]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x2000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x4000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1980]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x4000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x8000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                       ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1981]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x8000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x10000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1982]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x10000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x20000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1983]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x20000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if ((0x40000000U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
                        ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata))) {
        ++(vlSymsp->__Vcoverage[1984]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x40000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
    if (((vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata 
          ^ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1985]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dcache_rdata) 
               | (0x80000000U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata));
    }
}
