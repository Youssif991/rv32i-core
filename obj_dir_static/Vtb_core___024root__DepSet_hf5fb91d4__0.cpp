// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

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
    // Body
    __Vtemp_1[0U] = 0x4d3d2573U;
    __Vtemp_1[1U] = 0x4f475241U;
    __Vtemp_1[2U] = 0x5052U;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                vlSelf->tb_core__DOT__program_hex))) {
        vlSelf->tb_core__DOT__program_hex = std::string{"tb/programs/sample_hazards.hex"};
    }
    __Vtemp_2[0U] = 0x533d2564U;
    __Vtemp_2[1U] = 0x59434c45U;
    __Vtemp_2[2U] = 0x41585f43U;
    __Vtemp_2[3U] = 0x4dU;
    if ((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_2), 
                                vlSelf->tb_core__DOT__max_cycles))) {
        vlSelf->tb_core__DOT__max_cycles = 0x3e8U;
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
        VL_WRITEF("[%0t] %%Fatal: tb_core.sv:62: Assertion failed in %Ntb_core: ERROR: could not open retire_log.txt for writing\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_core.sv", 62, "");
    }
    vlSelf->tb_core__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       66);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       66);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_core__DOT__rst_n = 1U;
    while (VL_LTS_III(32, vlSelf->tb_core__DOT__cycle_count, vlSelf->tb_core__DOT__max_cycles)) {
        co_await vlSelf->__VtrigSched_h3f7a0a5b__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_core.clk)", 
                                                           "tb/tb_core.sv", 
                                                           70);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_core__DOT__cycle_count = ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__cycle_count);
    }
    VL_FCLOSE_I(vlSelf->tb_core__DOT__trace_fd); VL_WRITEF("tb_core: reached MAX_CYCLES (%0d) on %@\n",
                                                           32,
                                                           vlSelf->tb_core__DOT__max_cycles,
                                                           -1,
                                                           &(vlSelf->tb_core__DOT__program_hex));
    VL_FINISH_MT("tb/tb_core.sv", 76, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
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

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__tb_core__DOT__stall_count;
    __Vdly__tb_core__DOT__stall_count = 0;
    IData/*31:0*/ __Vilp;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_branches;
    __Vdly__tb_core__DOT__perf_branches = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_br_taken;
    __Vdly__tb_core__DOT__perf_br_taken = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_jmp_mispred;
    __Vdly__tb_core__DOT__perf_jmp_mispred = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_br_mispred;
    __Vdly__tb_core__DOT__perf_br_mispred = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_jumps;
    __Vdly__tb_core__DOT__perf_jumps = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__perf_instrs;
    __Vdly__tb_core__DOT__perf_instrs = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0;
    IData/*23:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1 = 0;
    // Body
    __Vdly__tb_core__DOT__stall_count = vlSelf->tb_core__DOT__stall_count;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1 = 0U;
    __Vdly__tb_core__DOT__perf_jumps = vlSelf->tb_core__DOT__perf_jumps;
    __Vdly__tb_core__DOT__perf_branches = vlSelf->tb_core__DOT__perf_branches;
    __Vdly__tb_core__DOT__perf_br_mispred = vlSelf->tb_core__DOT__perf_br_mispred;
    __Vdly__tb_core__DOT__perf_jmp_mispred = vlSelf->tb_core__DOT__perf_jmp_mispred;
    __Vdly__tb_core__DOT__perf_br_taken = vlSelf->tb_core__DOT__perf_br_taken;
    __Vdly__tb_core__DOT__perf_instrs = vlSelf->tb_core__DOT__perf_instrs;
    if ((1U & (~ (IData)(vlSelf->tb_core__DOT__rst_n)))) {
        vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i = 0x40U;
    }
    if (((((IData)(vlSelf->tb_core__DOT__rst_n) & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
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
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__stall_if) {
            __Vdly__tb_core__DOT__stall_count = ((IData)(1U) 
                                                 + vlSelf->tb_core__DOT__stall_count);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__bp_update_en) {
            if (vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) {
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v0 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __Vdlyvval__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 
                    = (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       >> 8U);
                __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 = 1U;
                __Vdlyvdim0__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v0 
                    = (0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
            }
        }
    } else {
        __Vdly__tb_core__DOT__stall_count = 0U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q__v1 = 1U;
        __Vdlyvset__tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q__v1 = 1U;
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        if (vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) {
            __Vdly__tb_core__DOT__perf_instrs = ((IData)(1U) 
                                                 + vlSelf->tb_core__DOT__perf_instrs);
            if (VL_UNLIKELY((2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                if (VL_UNLIKELY(((IData)(vlSelf->tb_core__DOT__check_stall_count) 
                                 & (vlSelf->tb_core__DOT__stall_count 
                                    != vlSelf->tb_core__DOT__expected_stalls)))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_core.sv:110: Assertion failed in %Ntb_core: Expected %0d stall cycles, observed %0d\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              vlSelf->tb_core__DOT__expected_stalls,
                              32,vlSelf->tb_core__DOT__stall_count);
                    VL_STOP_MT("tb/tb_core.sv", 110, "");
                }
                if (VL_UNLIKELY(((IData)(vlSelf->tb_core__DOT__check_mispredicts) 
                                 & ((vlSelf->tb_core__DOT__perf_br_mispred 
                                     + vlSelf->tb_core__DOT__perf_jmp_mispred) 
                                    != vlSelf->tb_core__DOT__expected_mispredicts)))) {
                    VL_WRITEF("[%0t] %%Fatal: tb_core.sv:115: Assertion failed in %Ntb_core: Expected %0d mispredictions, observed %0d\n",
                              64,VL_TIME_UNITED_Q(1000),
                              -9,vlSymsp->name(),32,
                              vlSelf->tb_core__DOT__expected_mispredicts,
                              32,(vlSelf->tb_core__DOT__perf_br_mispred 
                                  + vlSelf->tb_core__DOT__perf_jmp_mispred));
                    VL_STOP_MT("tb/tb_core.sv", 115, "");
                }
                VL_FCLOSE_I(vlSelf->tb_core__DOT__trace_fd); VL_WRITEF("tb_core: EBREAK retired at PC=0x%08x after %0d cycles (%@)\nPERF mode= static instrs=%0d cycles=%0d cpi=%0.3f branches=%0d taken=%0d br_mispred=%0d jumps=%0d jmp_mispred=%0d mispred_rate=%0.2f\n",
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
                                                                                + vlSelf->tb_core__DOT__perf_jumps)))));
                VL_FINISH_MT("tb/tb_core.sv", 131, "");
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
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) && 
           ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                      | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) 
            && ((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q))));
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
    vlSelf->tb_core__DOT__perf_instrs = __Vdly__tb_core__DOT__perf_instrs;
    vlSelf->tb_core__DOT__stall_count = __Vdly__tb_core__DOT__stall_count;
    vlSelf->tb_core__DOT__perf_br_mispred = __Vdly__tb_core__DOT__perf_br_mispred;
    vlSelf->tb_core__DOT__perf_jmp_mispred = __Vdly__tb_core__DOT__perf_jmp_mispred;
    vlSelf->tb_core__DOT__perf_branches = __Vdly__tb_core__DOT__perf_branches;
    vlSelf->tb_core__DOT__perf_br_taken = __Vdly__tb_core__DOT__perf_br_taken;
    vlSelf->tb_core__DOT__perf_jumps = __Vdly__tb_core__DOT__perf_jumps;
    vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = 
        ((IData)(vlSelf->tb_core__DOT__rst_n) && (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    if (vlSelf->tb_core__DOT__rst_n) {
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
             | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))) {
            vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
        } else {
            vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                = vlSelf->tb_core__DOT__dut__DOT__id_imm;
            vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                = vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q;
            vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q 
                = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 0x14U));
            vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q 
                = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 0xfU));
            vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                = ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U))) ? 0U
                    : (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                           == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x14U))))
                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                        : ((0x1eU >= (0x1fU & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U) 
                                               - (IData)(1U))))
                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                           [(0x1fU & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0x14U) - (IData)(1U)))]
                            : 0U)));
            vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                = ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0xfU))) ? 0U
                    : (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                           == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xfU))))
                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                        : ((0x1eU >= (0x1fU & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xfU) 
                                               - (IData)(1U))))
                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                           [(0x1fU & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0xfU) - (IData)(1U)))]
                            : 0U)));
        }
        vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
        vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
            = ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                             >> 0x11U))) ? ((0x10000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                             ? (0xffU 
                                                & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)
                                             : (((- (IData)(
                                                            (1U 
                                                             & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                                                >> 7U)))) 
                                                 << 8U) 
                                                | (0xffU 
                                                   & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)))
                : ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                 >> 0x11U))) ? ((0x10000U 
                                                 & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                                 ? 
                                                (0xffffU 
                                                 & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)
                                                 : 
                                                (((- (IData)(
                                                             (1U 
                                                              & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                                                 >> 0xfU)))) 
                                                  << 0x10U) 
                                                 | (0xffffU 
                                                    & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)))
                    : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q;
        vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q;
        vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q;
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
            vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                = ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q);
        }
        vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
            = ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q);
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = 0U;
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                              >> 0xeU))) 
                                << 1U) | (1U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                    >> 0xeU)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: wb_stage.sv:13: Assertion failed in %Ntb_core.dut.wb_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/wb_stage.sv", 13, "");
        }
    }
    if (vlSelf->tb_core__DOT__rst_n) {
        vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = 
            (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
              | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
              ? 0U : vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q);
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                      >> 8U)));
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 = 0;
    // Body
    __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0U;
    __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q;
        if ((0x1eU >= (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                - (IData)(1U))))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0;
            __Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                            - (IData)(1U)));
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
         & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
            >> 0x13U))) {
        if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                  >> 0x11U))) 
                                    << 1U) | (0U == 
                                              (3U & 
                                               (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                >> 0x11U)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: dmem.sv:54: Assertion failed in %Ntb_core.dut.mem_stage_inst.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("rtl/dmem.sv", 54, "");
            }
        }
        if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
        } else if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                 >> 0x11U)))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
        } else {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            __Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 0x10U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0x3fffU & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   >> 0x18U);
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (0x3fffU & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
        }
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    }
    if (__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__3(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__3\n"); );
    // Init
    CData/*0:0*/ tb_core__DOT__dut__DOT____VdfgTmp_hdc3dca48__0;
    tb_core__DOT__dut__DOT____VdfgTmp_hdc3dca48__0 = 0;
    CData/*0:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 = 0;
    SData/*9:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 = 0;
    // Body
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
        = ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q
            : ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                             >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q
                : vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = 
        ((IData)(vlSelf->tb_core__DOT__rst_n) && ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                                                  & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex))));
    if (vlSelf->tb_core__DOT__rst_n) {
        vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q;
        vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
            = vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
        vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
            = vlSelf->tb_core__DOT__dut__DOT__ex_alu_result;
        vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
            = (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex)))
                ? vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q
                : 0U);
    } else {
        vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = 
        ((IData)(vlSelf->tb_core__DOT__rst_n) && ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                                                       | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) 
                                                  && (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)));
    vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q 
        = ((IData)(vlSelf->tb_core__DOT__rst_n) ? (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)
            : 0U);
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
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
          & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
            == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)))) {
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
        vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = 1U;
    } else if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                 & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = 2U;
    }
    vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = ((IData)(vlSelf->tb_core__DOT__rst_n)
                                                    ? 
                                                   (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                                                     | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                                                     ? 0U
                                                     : 
                                                    ((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)
                                                      ? vlSelf->tb_core__DOT__dut__DOT__id_ctrl
                                                      : 0U))
                                                    : 0U);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    if (vlSelf->tb_core__DOT__rst_n) {
        vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q 
            = (((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
                | (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex))
                ? 0U : (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                 >> 7U)));
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 1U;
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = 0U;
        vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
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
        if (vlSelf->tb_core__DOT__dut__DOT__redirect_ex) {
            vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
            vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex;
        } else {
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
                vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                    [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                >> 2U))];
            }
            if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
                vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    = vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d;
            }
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
        = ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_imm_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
        = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_pc_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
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
    vlSelf->tb_core__DOT__dut__DOT__mispredict_ex = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
             != (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            | ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) 
               & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  != vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))));
    vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex) 
              & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))));
    vlSelf->tb_core__DOT__dut__DOT__exception_ex = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
         & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
             >> 2U) | (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                       | ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                          & ((IData)((0U != (0x180000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                             & ((IData)(((0x20000U 
                                          == (0x60000U 
                                              & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                         & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)) 
                                | (IData)(((0x40000U 
                                            == (0x60000U 
                                                & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                           & (0U != 
                                              (3U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result))))))))));
    vlSelf->tb_core__DOT__dut__DOT__stall_id = 0U;
    vlSelf->tb_core__DOT__dut__DOT__bubble_ex = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 
        = ((0U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | ((1U == (7U & 
                                               (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))) 
                                       | (2U == (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))));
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
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 
        = ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 0x16U)) | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)));
    tb_core__DOT__dut__DOT____VdfgTmp_hdc3dca48__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex) 
           | (IData)(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex));
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_imm = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
          & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
             == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 0xfU))) | ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                        == (0x1fU & 
                                            (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0x14U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__stall_id = 1U;
        vlSelf->tb_core__DOT__dut__DOT__bubble_ex = 1U;
    }
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                        ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                        : ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                            ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                            : ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? ((0x100073U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                        ? (2U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                        : ((0x73U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                            ? (4U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                            : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)))
                                    : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))
                                : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))));
            } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_imm 
                                = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x1fU))) 
                                    << 0x15U) | ((0x100000U 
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
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x80U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0xa000U | (0x3f1fffU 
                                              & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        } else {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x9080U | (0x3f007fU 
                                          & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3fff87U & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (0x40U | (0x38U & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 9U))));
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b;
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3fcfffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3fff87U & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (0x40U | (0x38U & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 9U))));
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b;
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3fcfffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1a00U | (0x3fe0ffU 
                                          & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3f3fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if ((1U & (~ VL_ONEHOT0_I((((3U 
                                                 == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                << 9U) 
                                               | (((2U 
                                                    == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                   << 8U) 
                                                  | (((0x105U 
                                                       == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                      << 7U) 
                                                     | (((5U 
                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                         << 6U) 
                                                        | (((1U 
                                                             == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                            << 5U) 
                                                           | (((4U 
                                                                == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                               << 4U) 
                                                              | (((6U 
                                                                   == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                  << 3U) 
                                                                 | (((7U 
                                                                      == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                     << 2U) 
                                                                    | (((0x100U 
                                                                         == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                        << 1U) 
                                                                       | (0U 
                                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0))))))))))))))) {
                        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                            VL_WRITEF("[%0t] %%Error: id_stage.sv:69: Assertion failed in %Ntb_core.dut.id_stage_inst: synthesis parallel_case, but multiple matches found\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,vlSymsp->name());
                            VL_STOP_MT("rtl/id_stage.sv", 69, "");
                        }
                    }
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if (((((((((0U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))) 
                               | (0x100U == ((0x3f8U 
                                              & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                             | (7U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xcU))))) 
                              | (7U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                        | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xcU))))) 
                             | (6U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) 
                            | (4U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                      | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) 
                           | (1U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x16U)) 
                                     | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xcU))))) 
                          | (5U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                    | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))))) 
                         | (0x105U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0U == ((0x3f8U 
                                            & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))
                                    ? 0U : ((0x100U 
                                             == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))
                                             ? 1U : 
                                            ((7U == 
                                              ((0x3f8U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                               | (7U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xcU))))
                                              ? 2U : 
                                             ((6U == 
                                               ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))
                                               ? 3U
                                               : ((4U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0xcU))))
                                                   ? 4U
                                                   : 
                                                  ((1U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0xcU))))
                                                    ? 5U
                                                    : 
                                                   ((5U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))
                                                     ? 6U
                                                     : 7U))))))) 
                                  << 8U));
                    } else if ((2U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x800U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else if ((3U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x900U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if (tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x80000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 7U))));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x1000U | (0x3fc0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = ((0x39ffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                           | (0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          << 5U)));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3000U | (0x3f00ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x1000U | (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                       | (((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                            ? ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 2U : 3U) : ((0x1000U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                                   ? 
                                                  ((0x40000000U 
                                                    & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 9U : 8U) : ((0x1000U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                                   ? 5U
                                                   : 0U))) 
                          << 8U));
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if (((IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) 
                 | ((4U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) | (5U 
                                                == 
                                                (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))))) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x300000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((0x3800ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                       | (0x5000U | ((0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  << 5U)) 
                                     | (0x10000U & 
                                        (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                         << 2U)))));
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    }
    vlSelf->tb_core__DOT__dut__DOT__stall_if = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
          & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
             == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 0xfU))) | ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                        == (0x1fU & 
                                            (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0x14U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__stall_if = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_update_en = 
        ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
         & ((~ (IData)(tb_core__DOT__dut__DOT____VdfgTmp_hdc3dca48__0)) 
            & (IData)((0U != (0xc0U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))));
    vlSelf->tb_core__DOT__dut__DOT__redirect_ex = ((IData)(tb_core__DOT__dut__DOT____VdfgTmp_hdc3dca48__0) 
                                                   | (IData)(vlSelf->tb_core__DOT__dut__DOT__mispredict_ex));
    vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex 
        = ((IData)(tb_core__DOT__dut__DOT____VdfgTmp_hdc3dca48__0)
            ? 0x40U : ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)
                        ? vlSelf->tb_core__DOT__dut__DOT__jump_target_ex
                        : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q)));
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)
            ? vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex
            : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
}
