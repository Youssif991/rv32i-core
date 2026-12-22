// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__0\n"); );
    // Body
    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  >> 6U)))) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                if (((((((((0U == (
                                                   (0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU)))) 
                                           | (0x100U 
                                              == ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) 
                                          | (7U == 
                                             ((0x3f8U 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                              | (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))))) 
                                         | (6U == (
                                                   (0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU))))) 
                                        | (4U == ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) 
                                       | (1U == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))) 
                                      | (5U == ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) 
                                     | (0x105U == (
                                                   (0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU)))))) {
                                    if ((0U != ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        if ((0x100U 
                                             != ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))) {
                                            if ((7U 
                                                 != 
                                                 ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) {
                                                if (
                                                    (6U 
                                                     != 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))) {
                                                    if (
                                                        (4U 
                                                         == 
                                                         ((0x3f8U 
                                                           & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                >> 0xcU))))) {
                                                        ++(vlSymsp->__Vcoverage[1706]);
                                                    }
                                                    if (
                                                        (4U 
                                                         != 
                                                         ((0x3f8U 
                                                           & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                              >> 0x16U)) 
                                                          | (7U 
                                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                >> 0xcU))))) {
                                                        if (
                                                            (1U 
                                                             == 
                                                             ((0x3f8U 
                                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                  >> 0x16U)) 
                                                              | (7U 
                                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                    >> 0xcU))))) {
                                                            ++(vlSymsp->__Vcoverage[1707]);
                                                        }
                                                        if (
                                                            (1U 
                                                             != 
                                                             ((0x3f8U 
                                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                  >> 0x16U)) 
                                                              | (7U 
                                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                    >> 0xcU))))) {
                                                            if (
                                                                (5U 
                                                                 == 
                                                                 ((0x3f8U 
                                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                      >> 0x16U)) 
                                                                  | (7U 
                                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                        >> 0xcU))))) {
                                                                ++(vlSymsp->__Vcoverage[1708]);
                                                            }
                                                            if (
                                                                (5U 
                                                                 != 
                                                                 ((0x3f8U 
                                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                      >> 0x16U)) 
                                                                  | (7U 
                                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                                        >> 0xcU))))) {
                                                                ++(vlSymsp->__Vcoverage[1709]);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (
                                                    (6U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))) {
                                                    ++(vlSymsp->__Vcoverage[1705]);
                                                }
                                            }
                                            if ((7U 
                                                 == 
                                                 ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU))))) {
                                                ++(vlSymsp->__Vcoverage[1704]);
                                            }
                                        }
                                        if ((0x100U 
                                             == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))) {
                                            ++(vlSymsp->__Vcoverage[1703]);
                                        }
                                    }
                                    if ((0U == ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        ++(vlSymsp->__Vcoverage[1702]);
                                    }
                                }
                                if ((1U & (~ ((((((
                                                   ((0U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU)))) 
                                                    | (0x100U 
                                                       == 
                                                       ((0x3f8U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0x16U)) 
                                                        | (7U 
                                                           & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                              >> 0xcU))))) 
                                                   | (7U 
                                                      == 
                                                      ((0x3f8U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0x16U)) 
                                                       | (7U 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                             >> 0xcU))))) 
                                                  | (6U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))) 
                                                 | (4U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0xcU))))) 
                                                | (1U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0xcU))))) 
                                               | (5U 
                                                  == 
                                                  ((0x3f8U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x16U)) 
                                                   | (7U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0xcU))))) 
                                              | (0x105U 
                                                 == 
                                                 ((0x3f8U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x16U)) 
                                                  | (7U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0xcU)))))))) {
                                    if ((2U != ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        if ((3U != 
                                             ((0x3f8U 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                              | (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))))) {
                                            ++(vlSymsp->__Vcoverage[1712]);
                                        }
                                        if ((3U == 
                                             ((0x3f8U 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                              | (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))))) {
                                            ++(vlSymsp->__Vcoverage[1711]);
                                        }
                                    }
                                    if ((2U == ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))) {
                                        ++(vlSymsp->__Vcoverage[1710]);
                                    }
                                }
                                ++(vlSymsp->__Vcoverage[1713]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1730]);
                            }
                        }
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1729]);
                            }
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
        }
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 5U)))) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 4U)))) {
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1726]);
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                }
            }
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1731]);
                            }
                        }
                    }
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                if ((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1715]);
                                        }
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1716]);
                                        }
                                    }
                                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xdU)))) {
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1721]);
                                        }
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1717]);
                                        }
                                    }
                                }
                                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xeU)))) {
                                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xdU)))) {
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1714]);
                                        }
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1720]);
                                        }
                                    }
                                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        if ((0x1000U 
                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                            ++(vlSymsp->__Vcoverage[1719]);
                                        }
                                        if ((1U & (~ 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))) {
                                            ++(vlSymsp->__Vcoverage[1718]);
                                        }
                                    }
                                }
                                ++(vlSymsp->__Vcoverage[1723]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
        }
    }
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1740]);
                                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xeU)))) {
                                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xdU)))) {
                                        ++(vlSymsp->__Vcoverage[1738]);
                                    }
                                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        ++(vlSymsp->__Vcoverage[1739]);
                                    }
                                }
                                if ((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    ++(vlSymsp->__Vcoverage[1738]);
                                }
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1733]);
                            }
                        }
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                ++(vlSymsp->__Vcoverage[1732]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                    }
                }
            }
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                if ((0x100073U != vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    if ((0x73U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        ++(vlSymsp->__Vcoverage[1734]);
                                    }
                                    if ((0x73U != vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                        ++(vlSymsp->__Vcoverage[1735]);
                                    }
                                }
                                if ((0x100073U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                                    ++(vlSymsp->__Vcoverage[1736]);
                                }
                                ++(vlSymsp->__Vcoverage[1737]);
                            }
                            if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) {
                                ++(vlSymsp->__Vcoverage[1741]);
                            }
                        }
                        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                      >> 1U)))) {
                            ++(vlSymsp->__Vcoverage[1741]);
                        }
                    }
                    if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1741]);
                    }
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1741]);
                }
            }
        }
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 5U)))) {
            ++(vlSymsp->__Vcoverage[1741]);
        }
    }
    if ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xfU)))) {
        ++(vlSymsp->__Vcoverage[1747]);
    }
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 5U)))) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[1865]);
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 3U)))) {
                    ++(vlSymsp->__Vcoverage[1859]);
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1860]);
                }
            }
        }
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 3U)))) {
                    ++(vlSymsp->__Vcoverage[1863]);
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1864]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 3U)))) {
                    ++(vlSymsp->__Vcoverage[1861]);
                }
                if ((8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1862]);
                }
            }
        }
        ++(vlSymsp->__Vcoverage[1870]);
    }
    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 6U)))) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 7U)))) {
            ++(vlSymsp->__Vcoverage[1869]);
        }
        if ((0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1868]);
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 0xdU)))) {
                ++(vlSymsp->__Vcoverage[1866]);
            }
            if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[1867]);
            }
        }
    }
    if ((0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 0xaU)))) {
            if ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1882]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1883]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 9U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1880]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1881]);
                }
            }
        }
        if ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1884]);
        }
    }
    if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 0xbU)))) {
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 0xaU)))) {
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 9U)))) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1872]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1873]);
                }
            }
            if ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1874]);
                }
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1875]);
                }
            }
        }
        if ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            if ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1879]);
                }
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1878]);
                }
            }
            if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 9U)))) {
                if ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                    ++(vlSymsp->__Vcoverage[1877]);
                }
                if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
                    ++(vlSymsp->__Vcoverage[1876]);
                }
            }
        }
    }
    if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[2118]);
    }
    if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2119]);
        }
        if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2120]);
        }
    }
    if ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0x14U)))) {
        ++(vlSymsp->__Vcoverage[1750]);
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                              >> 0x11U))) 
                                << 1U) | (0U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                    >> 0x11U)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: mem_stage.sv:104: Assertion failed in %Ntb_core.dut.mem_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/mem_stage.sv", 104, "");
        }
    }
    if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[2201]);
    }
    if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2202]);
        }
        if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2203]);
        }
    }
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
    if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[5830]);
        }
        if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[5831]);
        }
    }
    if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[5829]);
    }
    if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[2211]);
    }
    if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      >> 0xeU)))) {
        if ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                          >> 0xeU)))) {
            ++(vlSymsp->__Vcoverage[2212]);
        }
        if ((2U != (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                          >> 0xeU)))) {
            ++(vlSymsp->__Vcoverage[2213]);
        }
    }
    if ((0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                >> 0xcU))) {
        if ((1U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    >> 0xcU))) {
            if ((0x80000U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 0xcU))) {
                ++(vlSymsp->__Vcoverage[4208]);
            }
            if ((0x80000U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 0xcU))) {
                if ((0xfffffU != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) {
                    ++(vlSymsp->__Vcoverage[4207]);
                }
                if ((0xfffffU == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) {
                    ++(vlSymsp->__Vcoverage[4206]);
                }
            }
        }
        if ((1U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    >> 0xcU))) {
            ++(vlSymsp->__Vcoverage[4209]);
        }
    }
    if ((0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0x14U)))) {
        if ((1U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                             >> 0x14U)))) {
            ++(vlSymsp->__Vcoverage[4218]);
        }
        if ((1U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                             >> 0x14U)))) {
            if ((0x1fU != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U)))) {
                ++(vlSymsp->__Vcoverage[4217]);
            }
            if ((0x1fU == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U)))) {
                ++(vlSymsp->__Vcoverage[4216]);
            }
        }
    }
    if ((0U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                >> 0xcU))) {
        ++(vlSymsp->__Vcoverage[4210]);
    }
    if ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0x14U)))) {
        ++(vlSymsp->__Vcoverage[4219]);
    }
    if ((1U & (~ VL_ONEHOT0_I((((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                              >> 0x11U))) 
                                << 1U) | (0U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                    >> 0x11U)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: memory_sva.sv:274: Assertion failed in %Ntb_core.dut.u_memory_sva: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("verification/assertions/memory_sva.sv", 274, "");
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls 
        = ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 0x14U))) ? 0U : ((1U 
                                                 == 
                                                 (0x1fU 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x14U)))
                                                 ? 1U
                                                 : 
                                                ((0x1fU 
                                                  == 
                                                  (0x1fU 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x14U)))
                                                  ? 2U
                                                  : 3U)));
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls 
        = ((0U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   >> 0xcU)) ? 0U : ((1U == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))
                                      ? 1U : ((0x80000U 
                                               == (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xcU))
                                               ? 2U
                                               : ((0xfffffU 
                                                   == 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU))
                                                   ? 3U
                                                   : 4U))));
    if (((IData)(vlSelf->tb_core__DOT__clk) ^ (IData)(vlSelf->tb_core__DOT____Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->tb_core__DOT____Vtogcov__clk = vlSelf->tb_core__DOT__clk;
    }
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
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[343]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q 
            = vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q))) {
        ++(vlSymsp->__Vcoverage[539]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__idex_valid_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[668]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q 
            = vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q))) {
        ++(vlSymsp->__Vcoverage[930]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q))) {
        ++(vlSymsp->__Vcoverage[1004]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_done_q))) {
        ++(vlSymsp->__Vcoverage[1887]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_done_q 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_valid_q1))) {
        ++(vlSymsp->__Vcoverage[2868]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__bubble_q1))) {
        ++(vlSymsp->__Vcoverage[2869]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__bubble_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[2870]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__stall_q1))) {
        ++(vlSymsp->__Vcoverage[2871]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__redirect_adv_q1))) {
        ++(vlSymsp->__Vcoverage[2872]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__redirect_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_adv_q1))) {
        ++(vlSymsp->__Vcoverage[2873]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_valid_q1))) {
        ++(vlSymsp->__Vcoverage[3611]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_q1))) {
        ++(vlSymsp->__Vcoverage[3612]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exc_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__adv_q1))) {
        ++(vlSymsp->__Vcoverage[3613]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_load_q1))) {
        ++(vlSymsp->__Vcoverage[3614]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_load_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_load_q1))) {
        ++(vlSymsp->__Vcoverage[3615]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_load_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__seen_edge_q))) {
        ++(vlSymsp->__Vcoverage[3616]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__seen_edge_q 
            = vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[3642]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__store_q1))) {
        ++(vlSymsp->__Vcoverage[3646]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__store_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_a_q1))) {
        ++(vlSymsp->__Vcoverage[3647]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_a_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_b_q1))) {
        ++(vlSymsp->__Vcoverage[3648]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__byp_b_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1;
    }
    if (((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__rd_nz))) {
        ++(vlSymsp->__Vcoverage[3760]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__rd_nz 
            = (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q));
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[3768]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q1))) {
        ++(vlSymsp->__Vcoverage[3769]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q2))) {
        ++(vlSymsp->__Vcoverage[3770]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__stall_q2 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__bubble_q1))) {
        ++(vlSymsp->__Vcoverage[3771]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__bubble_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q1))) {
        ++(vlSymsp->__Vcoverage[3772]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q2))) {
        ++(vlSymsp->__Vcoverage[3773]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep1_q2 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q1))) {
        ++(vlSymsp->__Vcoverage[3774]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q2))) {
        ++(vlSymsp->__Vcoverage[3775]);
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT____Vtogcov__dep2_q2 
            = vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[3938]);
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[4154]);
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[4810]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset;
    }
    if ((VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_pos))) {
        ++(vlSymsp->__Vcoverage[4826]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_pos 
            = VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q);
    }
    if ((VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_neg))) {
        ++(vlSymsp->__Vcoverage[4827]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__off_neg 
            = VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__br_redirect_q1))) {
        ++(vlSymsp->__Vcoverage[4831]);
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT____Vtogcov__br_redirect_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1;
    }
    if (((0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_ctrl_zero))) {
        ++(vlSymsp->__Vcoverage[5076]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_ctrl_zero 
            = (0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5077]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5078]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_hold_q1))) {
        ++(vlSymsp->__Vcoverage[5082]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__stall_hold_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__collide_rel_q1))) {
        ++(vlSymsp->__Vcoverage[5083]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__collide_rel_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__pipe_stall_q1))) {
        ++(vlSymsp->__Vcoverage[5084]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__pipe_stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_valid_q1))) {
        ++(vlSymsp->__Vcoverage[5213]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__is_jalr) 
         ^ (0x80U == (0x2080U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        ++(vlSymsp->__Vcoverage[5224]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__is_jalr 
            = (IData)((0x80U == (0x2080U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    }
    if (((0U == vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exmem_ctrl_zero))) {
        ++(vlSymsp->__Vcoverage[5225]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exmem_ctrl_zero 
            = (0U == vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5354]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_stall_q1))) {
        ++(vlSymsp->__Vcoverage[5358]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_stall_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_any_q1))) {
        ++(vlSymsp->__Vcoverage[5359]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_any_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hold_q1))) {
        ++(vlSymsp->__Vcoverage[5392]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hold_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5428]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exc_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5429]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__exc_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__seq_q1))) {
        ++(vlSymsp->__Vcoverage[5430]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__seq_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5463]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__en_q1))) {
        ++(vlSymsp->__Vcoverage[5625]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__en_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__taken_q1))) {
        ++(vlSymsp->__Vcoverage[5626]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__taken_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hit_q1))) {
        ++(vlSymsp->__Vcoverage[5627]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__hit_q1 
            = vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5685]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ex_mis_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5689]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ex_mis_adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__store_commit_q1))) {
        ++(vlSymsp->__Vcoverage[5761]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__store_commit_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__adv_q1))) {
        ++(vlSymsp->__Vcoverage[5840]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__adv_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_valid_q1))) {
        ++(vlSymsp->__Vcoverage[5841]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_valid_q1 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1;
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__out_of_reset))) {
        ++(vlSymsp->__Vcoverage[5960]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__out_of_reset 
            = vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset;
    }
    if (((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_byte))) {
        ++(vlSymsp->__Vcoverage[5965]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_byte 
            = (0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                            >> 0x11U)));
    }
    if (((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_half))) {
        ++(vlSymsp->__Vcoverage[5966]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_half 
            = (1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                            >> 0x11U)));
    }
    if (((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_word))) {
        ++(vlSymsp->__Vcoverage[5967]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__ex_is_word 
            = (2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                            >> 0x11U)));
    }
    if (((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_byte))) {
        ++(vlSymsp->__Vcoverage[5978]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_byte 
            = (0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                            >> 0x11U)));
    }
    if (((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                       >> 0x11U))) ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_half))) {
        ++(vlSymsp->__Vcoverage[5979]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT____Vtogcov__wb_is_half 
            = (1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                            >> 0x11U)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)))) {
        ++(vlSymsp->__Vcoverage[5617]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1 
            = ((2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)))) {
        ++(vlSymsp->__Vcoverage[5618]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1 
            = ((1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__old_q1)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1)));
    }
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
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos 
        = (VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
           & VL_GTES_III(32, 0x40U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg 
        = (VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q) 
           & VL_LTES_III(32, 0xffffffc0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[501]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[502]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[503]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[504]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[505]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[701]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[702]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[703]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[704]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[705]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[706]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[707]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[708]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[709]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[710]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[711]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[712]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[713]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[714]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[715]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[963]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1eU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[964]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1dU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[965]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1bU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[966]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x17U & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[967]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0xfU & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5619]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x3eU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5620]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x3dU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5621]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x3bU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5622]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x37U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5623]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x2fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)))) {
        ++(vlSymsp->__Vcoverage[5624]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1 
            = ((0x1fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__idx_q1)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1)));
    }
    vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit 
        = (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                                  [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                             >> 2U))] 
                                  == (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                      >> 8U)));
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5464]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xfeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5465]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xfdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5466]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xfbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5467]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xf7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5468]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5469]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5470]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0xbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)))) {
        ++(vlSymsp->__Vcoverage[5471]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q 
            = ((0x7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__trap_wait_q)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5905]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xfeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5906]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xfdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5907]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xfbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5908]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xf7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5909]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5910]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5911]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0xbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)))) {
        ++(vlSymsp->__Vcoverage[5912]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q 
            = ((0x7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__ic_run_q)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5913]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xfeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5914]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xfdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5915]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xfbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5916]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xf7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5917]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5918]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5919]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0xbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)))) {
        ++(vlSymsp->__Vcoverage[5920]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q 
            = ((0x7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__dc_run_q)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2) 
           & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1)) 
              & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                 & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1))));
    vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
              & ((vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  >> 0x15U) & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q)))));
    if ((1U & ((0x1fffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                           >> 1U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[5728]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (2U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 2U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[5729]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (4U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7ffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 3U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[5730]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (8U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3ffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 4U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[5731]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x10U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1ffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 5U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[5732]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x20U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xffU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 6U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[5733]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x40U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7fU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 7U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[5734]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x80U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3fU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 8U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[5735]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x100U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 9U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[5736]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x200U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfU & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                        >> 0xaU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[5737]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x400U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((7U & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xbU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[5738]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x800U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((3U & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xcU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[5739]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x1000U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((1U & (((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xdU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[5740]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b2)) 
               | (0x2000U & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                           >> 1U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[5741]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (2U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 2U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[5742]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (4U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7ffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 3U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[5743]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (8U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3ffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 4U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[5744]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x10U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1ffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 5U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[5745]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x20U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xffU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 6U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[5746]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x40U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7fU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 7U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[5747]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x80U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3fU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 8U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[5748]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x100U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 9U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[5749]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x200U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfU & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                        >> 0xaU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[5750]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x400U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((7U & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xbU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[5751]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x800U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((3U & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xcU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[5752]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x1000U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((1U & (((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xdU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[5753]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b3)) 
               | (0x2000U & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((0U != (0x180040U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
              | ((~ ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 0xdU) | (0xaU == (0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                   >> 8U))))) 
                 & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    >> 0x15U))));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               >> 6U) | ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                          >> 0x13U) | ((~ (IData)((0U 
                                                   != 
                                                   (0x1080U 
                                                    & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                       & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 0x15U)))));
    vlSelf->__VdfgTmp_h747b137c__0 = (IData)((0U != 
                                              (0xc0U 
                                               & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    if ((1U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)))) {
        ++(vlSymsp->__Vcoverage[5714]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ffeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (1U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                           >> 1U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[5715]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (2U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 2U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[5716]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (4U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7ffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 3U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[5717]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (8U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3ffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 4U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[5718]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x10U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1ffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                          >> 5U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[5719]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x20U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xffU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 6U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[5720]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x40U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x7fU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 7U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[5721]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x80U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x3fU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 8U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[5722]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x100U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0x1fU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                         >> 9U)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[5723]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x200U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((0xfU & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                        >> 0xaU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[5724]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x400U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((7U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xbU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[5725]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x800U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((3U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xcU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[5726]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x1000U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((1U & (((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q) 
                      >> 0xdU)) ^ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[5727]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__b1)) 
               | (0x2000U & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)));
    }
    if ((1U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5939]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ffeU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (1U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((2U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5940]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ffdU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (2U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((4U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5941]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ffbU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (4U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((8U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
               ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5942]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3ff7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (8U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x10U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5943]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3fefU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x10U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x20U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5944]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3fdfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x20U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x40U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5945]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3fbfU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x40U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x80U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                  ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5946]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3f7fU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x80U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x100U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5947]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3effU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x100U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x200U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5948]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3dffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x200U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x400U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5949]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x3bffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x400U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x800U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                   ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5950]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x37ffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x800U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x1000U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                    ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5951]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x2fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x1000U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    if ((0x2000U & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1) 
                    ^ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)))) {
        ++(vlSymsp->__Vcoverage[5952]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1 
            = ((0x1fffU & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__wbase_q1)) 
               | (0x2000U & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)));
    }
    vlSelf->__VdfgTmp_hd29b859c__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q));
    vlSelf->__VdfgTmp_hfd4fd1f5__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q));
    vlSelf->__VdfgTmp_ha561cc33__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q));
    vlSelf->__VdfgTmp_hda96ee51__0 = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                                      == (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q));
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[716]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[717]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[718]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[719]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[720]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[721]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[722]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[723]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[724]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[725]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[726]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[727]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[728]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[729]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[730]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[731]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[732]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[733]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[734]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[735]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[736]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[737]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[908]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[909]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[910]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[911]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[912]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[913]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[914]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[915]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[916]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[917]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[918]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[919]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[920]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[921]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[922]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[923]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[924]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[925]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[926]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[927]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[928]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[929]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1005]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1006]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1007]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1008]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1009]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1010]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1011]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1012]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1013]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1014]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1015]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1016]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1017]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1018]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1019]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1020]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1021]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1022]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1023]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1024]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1025]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[1026]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5874]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5875]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x2fffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5876]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x37ffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5877]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3dffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5878]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3bffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5879]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3effffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5880]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fbfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5881]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3f7fffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5882]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fdfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5883]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fefffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5884]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffeffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5885]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffdffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5886]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffbffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5887]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5888]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fff7fU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5889]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fffbfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5890]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffff7U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5891]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fffefU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5892]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3fffdfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5893]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffffbU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5894]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffffdU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1))) {
        ++(vlSymsp->__Vcoverage[5895]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1 
            = ((0x3ffffeU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_ctrl_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1 
        = ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     >> 0xfU)) == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q));
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2 
        = ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     >> 0x14U)) == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q));
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1091]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1092]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1093]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1094]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1095]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1096]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1097]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1098]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1099]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1100]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1101]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1102]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1103]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1104]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1105]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1106]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1107]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1108]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1109]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1110]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1111]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1112]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1113]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1114]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1115]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1116]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1117]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1118]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1119]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1120]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1121]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffffeU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((2U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffffdU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U))));
    }
    if ((4U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffffbU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U))));
    }
    if ((8U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffff7U & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U))));
    }
    if ((0x10U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffffefU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x20U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffffdfU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x40U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffffbfU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x80U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                   - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffff7fU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                           - (IData)(4U))));
    }
    if ((0x100U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffeffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x200U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffdffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x400U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffffbffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x800U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                    - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                            - (IData)(4U))));
    }
    if ((0x1000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffefffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x2000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffdfffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x4000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffffbfffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x8000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                     - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffff7fffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                             - (IData)(4U))));
    }
    if ((0x10000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffeffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x20000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffdffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x40000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfffbffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x80000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                      - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))));
    }
    if ((0x100000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffefffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x200000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffdfffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x400000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xffbfffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x800000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                       - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xff7fffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))));
    }
    if ((0x1000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfeffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x2000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfdffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x4000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xfbffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x8000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                        - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                - (IData)(4U))));
    }
    if ((0x10000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                         - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xefffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if ((0x20000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                         - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xdfffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if ((0x40000000U & ((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                         - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0xbfffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if ((((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
           - (IData)(4U)) ^ vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelf->tb_core__DOT____Vtogcov__retire_pc 
            = ((0x7fffffffU & vlSelf->tb_core__DOT____Vtogcov__retire_pc) 
               | (0x80000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[130]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[131]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[132]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[133]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[134]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[135]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[136]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[137]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[138]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[310]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[311]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[312]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[313]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[314]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[315]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[316]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[317]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[318]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[319]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[320]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[321]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[322]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[323]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[324]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[325]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[326]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[327]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[328]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[329]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[330]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[331]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[332]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[333]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[334]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[335]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[336]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[337]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[338]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[339]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[340]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[341]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[342]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[344]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[345]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[346]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[347]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[348]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[349]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[350]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[351]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[352]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[353]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[354]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[355]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[356]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[357]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[358]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[359]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[360]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[361]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[362]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[363]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[364]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[365]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[366]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[367]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[368]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[369]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[370]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[371]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[372]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[373]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[374]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[375]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[540]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[541]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[542]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[543]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[544]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[545]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[546]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[547]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[548]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[549]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[550]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[551]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[552]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[553]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[554]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[555]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[556]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[557]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[558]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[559]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[560]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[561]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[562]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[563]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[564]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[565]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[566]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[567]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[568]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[569]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[570]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[571]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pc_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[572]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[573]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[574]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[575]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[576]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[577]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[578]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[579]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[580]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[581]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[582]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[583]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[584]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[585]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[586]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[587]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[588]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[589]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[590]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[591]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[592]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[593]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[594]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[595]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[596]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[597]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[598]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[599]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[600]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[601]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[602]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[603]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[604]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[605]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[606]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[607]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[608]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[609]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[610]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[611]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[612]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[613]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[614]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[615]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[616]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[617]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[618]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[619]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[620]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[621]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[622]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[623]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[624]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[625]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[626]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[627]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[628]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[629]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[630]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[631]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[632]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[633]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[634]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[635]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[636]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[637]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[638]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[639]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[640]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[641]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[642]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[643]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[644]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[645]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[646]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[647]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[648]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[649]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[650]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[651]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[652]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[653]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[654]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[655]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[656]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[657]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[658]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[659]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[660]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[661]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[662]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[663]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[664]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[665]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[666]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[667]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[669]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[670]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[671]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[672]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[673]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[674]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[675]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[676]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[677]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[678]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[679]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[680]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[681]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[682]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[683]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[684]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[685]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[686]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[687]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[688]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[689]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[690]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[691]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[692]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[693]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[694]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[695]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[696]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[697]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[698]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[699]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[700]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[812]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[813]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[814]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[815]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[816]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[817]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[818]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[819]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[820]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[821]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[822]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[823]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[824]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[825]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[826]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[827]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[828]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[829]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[830]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[831]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[832]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[833]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[834]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[835]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[836]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[837]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[838]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[839]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[840]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[841]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[842]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[843]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[844]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[845]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[846]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[847]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[848]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[849]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[850]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[851]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[852]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[853]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[854]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[855]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[856]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[857]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[858]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[859]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[860]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[861]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[862]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[863]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[864]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[865]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[866]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[867]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[868]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[869]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[870]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[871]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[872]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[873]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[874]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[875]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[931]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[932]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[933]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[934]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[935]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[936]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[937]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[938]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[939]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[940]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[941]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[942]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[943]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[944]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[945]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[946]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[947]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[948]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[949]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[950]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[951]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[952]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[953]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[954]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[955]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[956]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[957]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[958]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[959]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[960]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[961]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[962]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1027]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1028]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1029]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1030]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1031]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1032]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1033]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1034]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1035]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1036]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1037]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1038]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1039]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1040]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1041]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1042]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1043]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1044]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1045]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1046]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1047]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1048]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1049]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1050]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1051]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1052]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1053]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1054]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1055]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1056]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1057]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1058]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1059]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1060]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1061]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1062]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1063]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1064]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1065]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1066]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1067]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1068]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1069]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1070]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1071]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1072]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1073]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1074]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1075]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1076]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1077]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1078]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1079]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1080]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1081]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1082]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1083]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1084]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1085]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1086]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1087]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1088]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1089]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
          ^ vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1090]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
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
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3515]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3516]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3517]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3518]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3519]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3520]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3521]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3522]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3523]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3524]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3525]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3526]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3527]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3528]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3529]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3530]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3531]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3532]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3533]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3534]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3535]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3536]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3537]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3538]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3539]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3540]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3541]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3542]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3543]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3544]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3545]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3546]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__if_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3547]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3548]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3549]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3550]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3551]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3552]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3553]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3554]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3555]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3556]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3557]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3558]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3559]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3560]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3561]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3562]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3563]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3564]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3565]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3566]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3567]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3568]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3569]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3570]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3571]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3572]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3573]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3574]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3575]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3576]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3577]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3578]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3579]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3580]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3581]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3582]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3583]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3584]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3585]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3586]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3587]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3588]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3589]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3590]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3591]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3592]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3593]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3594]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3595]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3596]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3597]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3598]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3599]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3600]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3601]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3602]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3603]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3604]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3605]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3606]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3607]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3608]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[3609]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3610]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3649]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3650]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3651]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3652]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3653]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3654]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3655]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3656]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3657]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3658]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3659]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3660]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3661]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3662]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3663]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3664]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3665]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3666]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3667]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3668]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3669]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3670]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3671]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3672]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3673]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3674]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3675]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3676]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3677]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3678]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1))) {
        ++(vlSymsp->__Vcoverage[3679]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3680]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__rs2_fwd_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3681]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3682]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3683]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3684]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3685]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3686]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3687]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3688]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3689]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3690]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3691]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3692]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3693]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3694]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3695]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3696]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3697]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3698]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3699]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3700]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3701]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3702]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3703]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3704]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3705]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3706]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3707]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3708]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3709]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3710]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1))) {
        ++(vlSymsp->__Vcoverage[3711]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3712]);
        vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____Vtogcov__wb_data_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1));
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
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5085]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5086]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5087]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5088]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5089]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5090]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5091]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5092]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5093]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5094]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5095]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5096]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5097]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5098]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5099]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5100]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5101]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5102]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5103]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5104]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5105]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5106]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5107]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5108]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5109]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5110]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5111]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5112]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5113]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5114]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5115]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5116]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5117]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5118]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5119]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5120]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5121]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5122]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5123]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5124]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5125]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5126]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5127]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5128]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5129]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5130]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5131]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5132]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5133]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5134]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5135]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5136]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5137]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5138]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5139]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5140]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5141]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5142]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5143]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5144]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5145]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5146]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1))) {
        ++(vlSymsp->__Vcoverage[5147]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5148]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__ifid_instr_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5149]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5150]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5151]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5152]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5153]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5154]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5155]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5156]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5157]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5158]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5159]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5160]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5161]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5162]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5163]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5164]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5165]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5166]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5167]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5168]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5169]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5170]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5171]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5172]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5173]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5174]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5175]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5176]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5177]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5178]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5179]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5180]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__idex_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5181]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5182]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5183]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5184]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5185]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5186]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5187]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5188]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5189]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5190]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5191]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5192]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5193]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5194]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5195]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5196]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5197]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5198]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5199]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5200]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5201]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5202]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5203]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5204]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5205]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5206]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5207]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5208]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5209]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5210]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1))) {
        ++(vlSymsp->__Vcoverage[5211]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5212]);
        vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT____Vtogcov__tgt_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5360]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5361]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5362]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5363]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5364]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5365]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5366]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5367]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5368]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5369]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5370]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5371]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5372]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5373]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5374]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5375]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5376]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5377]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5378]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5379]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5380]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5381]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5382]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5383]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5384]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5385]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5386]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5387]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5388]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5389]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1))) {
        ++(vlSymsp->__Vcoverage[5390]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5391]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__redirect_target_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5393]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5394]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5395]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5396]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5397]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5398]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5399]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5400]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5401]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5402]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5403]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5404]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5405]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5406]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5407]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5408]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5409]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5410]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5411]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5412]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5413]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5414]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5415]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5416]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5417]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5418]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5419]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5420]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5421]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5422]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1))) {
        ++(vlSymsp->__Vcoverage[5423]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5424]);
        vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT____Vtogcov__if_pc_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5842]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5843]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5844]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5845]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5846]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5847]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5848]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5849]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5850]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5851]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5852]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5853]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5854]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5855]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5856]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5857]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5858]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5859]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5860]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5861]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5862]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5863]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5864]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5865]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5866]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5867]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5868]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5869]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5870]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5871]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1))) {
        ++(vlSymsp->__Vcoverage[5872]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[5873]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT____Vtogcov__exmem_pc4_q1) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1));
    }
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_h99750518__0 
        = ((vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
            >> 0x15U) & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT____VdfgTmp_hfb1a9d73__0 
        = ((vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
            >> 0x15U) & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 6U));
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
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2874]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2875]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2876]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2877]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2878]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2879]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2880]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2881]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2882]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2883]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2884]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2885]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2886]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2887]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2888]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2889]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2890]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2891]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2892]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2893]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2894]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2895]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2896]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2897]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2898]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2899]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2900]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2901]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2902]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2903]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[2904]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2905]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2906]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2907]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2908]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2909]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2910]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2911]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2912]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2913]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2914]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2915]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2916]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2917]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2918]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2919]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2920]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2921]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2922]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2923]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2924]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2925]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2926]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2927]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2928]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2929]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2930]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2931]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2932]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2933]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2934]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2935]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[2936]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2937]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[1U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2938]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2939]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2940]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2941]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2942]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2943]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2944]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2945]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2946]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2947]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2948]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2949]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2950]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2951]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2952]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2953]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2954]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2955]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2956]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2957]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2958]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2959]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2960]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2961]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2962]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2963]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2964]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2965]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2966]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2967]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]))) {
        ++(vlSymsp->__Vcoverage[2968]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2969]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[2U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[2970]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U] 
            = ((2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]))) {
        ++(vlSymsp->__Vcoverage[2971]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U] 
            = ((1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__ifid_pack_q1[3U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3171]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3172]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3173]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3174]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3175]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffefU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3176]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffdfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3177]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffffbfU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x80U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                  ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3178]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffff7fU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x100U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3179]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffeffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x100U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x200U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3180]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffdffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x200U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x400U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3181]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffffbffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x400U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x800U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                   ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3182]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffff7ffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x800U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x1000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3183]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffefffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x1000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x2000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3184]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffdfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x2000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x4000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3185]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffffbfffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x4000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x8000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                    ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3186]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffff7fffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x8000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3187]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffeffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3188]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffdffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3189]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfffbffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x80000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                     ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3190]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfff7ffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x100000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3191]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffefffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x100000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x200000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3192]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffdfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x200000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x400000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3193]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xffbfffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x400000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x800000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                      ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3194]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xff7fffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x800000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x1000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3195]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfeffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x1000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x2000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3196]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfdffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x2000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x4000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3197]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xfbffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x4000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x8000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                       ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3198]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xf7ffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x8000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x10000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3199]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xefffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x10000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x20000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3200]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xdfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x20000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((0x40000000U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
                        ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]))) {
        ++(vlSymsp->__Vcoverage[3201]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0xbfffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x40000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U] 
          ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[3202]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U] 
            = ((0x7fffffffU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[0U]) 
               | (0x80000000U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]));
    }
    if ((1U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3203]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffeU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (1U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((2U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3204]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffdU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (2U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((4U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3205]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffffbU & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (4U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
    if ((8U & (vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U] 
               ^ vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]))) {
        ++(vlSymsp->__Vcoverage[3206]);
        vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U] 
            = ((0xfffffff7U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT____Vtogcov__exmem_pack_q1[1U]) 
               | (8U & vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U]));
    }
}
