// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024unit.h"

VL_ATTR_COLD void Vtb_core___024unit___ctor_var_reset(Vtb_core___024unit* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_core___024unit___ctor_var_reset\n"); );
    // Body
    vlSelf->__Venumtab_enum_name1.atDefault() = std::string{""};
    vlSelf->__Venumtab_enum_name1.at(0) = std::string{"I_LUI"};
    vlSelf->__Venumtab_enum_name1.at(1) = std::string{"I_AUIPC"};
    vlSelf->__Venumtab_enum_name1.at(2) = std::string{"I_JAL"};
    vlSelf->__Venumtab_enum_name1.at(3) = std::string{"I_JALR"};
    vlSelf->__Venumtab_enum_name1.at(4) = std::string{"I_BEQ"};
    vlSelf->__Venumtab_enum_name1.at(5) = std::string{"I_BNE"};
    vlSelf->__Venumtab_enum_name1.at(6) = std::string{"I_BLT"};
    vlSelf->__Venumtab_enum_name1.at(7) = std::string{"I_BGE"};
    vlSelf->__Venumtab_enum_name1.at(8) = std::string{"I_BLTU"};
    vlSelf->__Venumtab_enum_name1.at(9) = std::string{"I_BGEU"};
    vlSelf->__Venumtab_enum_name1.at(10) = std::string{"I_LB"};
    vlSelf->__Venumtab_enum_name1.at(11) = std::string{"I_LH"};
    vlSelf->__Venumtab_enum_name1.at(12) = std::string{"I_LW"};
    vlSelf->__Venumtab_enum_name1.at(13) = std::string{"I_LBU"};
    vlSelf->__Venumtab_enum_name1.at(14) = std::string{"I_LHU"};
    vlSelf->__Venumtab_enum_name1.at(15) = std::string{"I_SB"};
    vlSelf->__Venumtab_enum_name1.at(16) = std::string{"I_SH"};
    vlSelf->__Venumtab_enum_name1.at(17) = std::string{"I_SW"};
    vlSelf->__Venumtab_enum_name1.at(18) = std::string{"I_ADDI"};
    vlSelf->__Venumtab_enum_name1.at(19) = std::string{"I_SLTI"};
    vlSelf->__Venumtab_enum_name1.at(20) = std::string{"I_SLTIU"};
    vlSelf->__Venumtab_enum_name1.at(21) = std::string{"I_XORI"};
    vlSelf->__Venumtab_enum_name1.at(22) = std::string{"I_ORI"};
    vlSelf->__Venumtab_enum_name1.at(23) = std::string{"I_ANDI"};
    vlSelf->__Venumtab_enum_name1.at(24) = std::string{"I_SLLI"};
    vlSelf->__Venumtab_enum_name1.at(25) = std::string{"I_SRLI"};
    vlSelf->__Venumtab_enum_name1.at(26) = std::string{"I_SRAI"};
    vlSelf->__Venumtab_enum_name1.at(27) = std::string{"I_ADD"};
    vlSelf->__Venumtab_enum_name1.at(28) = std::string{"I_SUB"};
    vlSelf->__Venumtab_enum_name1.at(29) = std::string{"I_SLL"};
    vlSelf->__Venumtab_enum_name1.at(30) = std::string{"I_SLT"};
    vlSelf->__Venumtab_enum_name1.at(31) = std::string{"I_SLTU"};
    vlSelf->__Venumtab_enum_name1.at(32) = std::string{"I_XOR"};
    vlSelf->__Venumtab_enum_name1.at(33) = std::string{"I_SRL"};
    vlSelf->__Venumtab_enum_name1.at(34) = std::string{"I_SRA"};
    vlSelf->__Venumtab_enum_name1.at(35) = std::string{"I_OR"};
    vlSelf->__Venumtab_enum_name1.at(36) = std::string{"I_AND"};
    vlSelf->__Venumtab_enum_name1.at(37) = std::string{"I_ECALL"};
    vlSelf->__Venumtab_enum_name1.at(38) = std::string{"I_EBREAK"};
    vlSelf->__Venumtab_enum_name1.at(39) = std::string{"I_ILLEGAL"};
    vlSelf->__Venumtab_enum_name1.at(40) = std::string{"I_COUNT"};
}

VL_ATTR_COLD void Vtb_core___024unit___configure_coverage(Vtb_core___024unit* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_core___024unit___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
}
