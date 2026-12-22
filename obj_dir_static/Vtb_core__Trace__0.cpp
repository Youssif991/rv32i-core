// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_core___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_core___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__k),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__unnamedblk13__DOT__ce),32);
        bufp->chgIData(oldp+2,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__k),32);
        bufp->chgIData(oldp+3,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__unnamedblk15__DOT__ie),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk16__DOT__k),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk17__DOT__k),32);
        bufp->chgIData(oldp+6,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk18__DOT__k),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__g),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__unnamedblk20__DOT__c),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__g),32);
        bufp->chgIData(oldp+10,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__unnamedblk22__DOT__c),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__g),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__unnamedblk24__DOT__c),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__o),32);
        bufp->chgCData(oldp+14,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__ae),4);
        bufp->chgIData(oldp+15,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__unnamedblk27__DOT__s),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit),32);
        bufp->chgIData(oldp+17,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__unnamedblk4__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+18,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+19,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk1__DOT__k),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__o),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__unnamedblk11__DOT__s),32);
        bufp->chgIData(oldp+24,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk2__DOT__k),32);
        bufp->chgIData(oldp+25,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk3__DOT__k),32);
        bufp->chgIData(oldp+26,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__g),32);
        bufp->chgIData(oldp+27,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__unnamedblk5__DOT__c),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__g),32);
        bufp->chgIData(oldp+29,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__unnamedblk7__DOT__c),32);
        bufp->chgIData(oldp+30,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__g),32);
        bufp->chgIData(oldp+31,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__unnamedblk9__DOT__c),32);
        bufp->chgIData(oldp+32,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+33,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk1__DOT__p),32);
        bufp->chgIData(oldp+34,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk1__DOT__p),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+35,(vlSelf->tb_core__DOT__rst_n));
        bufp->chgIData(oldp+36,(vlSelf->tb_core__DOT__trace_fd),32);
        bufp->chgIData(oldp+37,(vlSelf->tb_core__DOT__max_cycles),32);
        bufp->chgIData(oldp+38,(vlSelf->tb_core__DOT__cycle_count),32);
        bufp->chgIData(oldp+39,(vlSelf->tb_core__DOT__expected_stalls),32);
        bufp->chgBit(oldp+40,(vlSelf->tb_core__DOT__check_stall_count));
        bufp->chgIData(oldp+41,(vlSelf->tb_core__DOT__expected_mispredicts),32);
        bufp->chgBit(oldp+42,(vlSelf->tb_core__DOT__check_mispredicts));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+43,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
        bufp->chgIData(oldp+46,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
        bufp->chgIData(oldp+47,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
        bufp->chgIData(oldp+48,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
        bufp->chgIData(oldp+49,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
        bufp->chgIData(oldp+50,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
        bufp->chgIData(oldp+51,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
        bufp->chgIData(oldp+52,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
        bufp->chgIData(oldp+53,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
        bufp->chgIData(oldp+54,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
        bufp->chgIData(oldp+55,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
        bufp->chgIData(oldp+56,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
        bufp->chgIData(oldp+57,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
        bufp->chgIData(oldp+58,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
        bufp->chgIData(oldp+59,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
        bufp->chgIData(oldp+60,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
        bufp->chgIData(oldp+61,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
        bufp->chgIData(oldp+62,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
        bufp->chgIData(oldp+63,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
        bufp->chgIData(oldp+64,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
        bufp->chgIData(oldp+66,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
        bufp->chgIData(oldp+67,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
        bufp->chgIData(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
        bufp->chgIData(oldp+69,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
        bufp->chgIData(oldp+70,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
        bufp->chgIData(oldp+71,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
        bufp->chgIData(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
        bufp->chgIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
        bufp->chgIData(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[0]),32);
        bufp->chgIData(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[1]),32);
        bufp->chgIData(oldp+76,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[2]),32);
        bufp->chgIData(oldp+77,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[3]),32);
        bufp->chgIData(oldp+78,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[4]),32);
        bufp->chgIData(oldp+79,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[5]),32);
        bufp->chgIData(oldp+80,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[6]),32);
        bufp->chgIData(oldp+81,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[7]),32);
        bufp->chgIData(oldp+82,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[8]),32);
        bufp->chgIData(oldp+83,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[9]),32);
        bufp->chgIData(oldp+84,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0]),32);
        bufp->chgIData(oldp+85,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[1]),32);
        bufp->chgIData(oldp+86,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[2]),32);
        bufp->chgIData(oldp+87,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[3]),32);
        bufp->chgIData(oldp+88,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[4]),32);
        bufp->chgIData(oldp+89,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[5]),32);
        bufp->chgIData(oldp+90,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[6]),32);
        bufp->chgIData(oldp+91,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[7]),32);
        bufp->chgIData(oldp+92,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[8]),32);
        bufp->chgIData(oldp+93,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[9]),32);
        bufp->chgIData(oldp+94,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[10]),32);
        bufp->chgIData(oldp+95,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[11]),32);
        bufp->chgIData(oldp+96,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[12]),32);
        bufp->chgIData(oldp+97,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[13]),32);
        bufp->chgIData(oldp+98,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[14]),32);
        bufp->chgIData(oldp+99,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[15]),32);
        bufp->chgIData(oldp+100,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[16]),32);
        bufp->chgIData(oldp+101,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[17]),32);
        bufp->chgIData(oldp+102,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[18]),32);
        bufp->chgIData(oldp+103,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[19]),32);
        bufp->chgIData(oldp+104,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[20]),32);
        bufp->chgIData(oldp+105,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[21]),32);
        bufp->chgIData(oldp+106,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[22]),32);
        bufp->chgIData(oldp+107,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[23]),32);
        bufp->chgIData(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[24]),32);
        bufp->chgIData(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[25]),32);
        bufp->chgIData(oldp+110,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[26]),32);
        bufp->chgIData(oldp+111,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[27]),32);
        bufp->chgIData(oldp+112,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[28]),32);
        bufp->chgIData(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[29]),32);
        bufp->chgIData(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[30]),32);
        bufp->chgIData(oldp+115,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[31]),32);
        bufp->chgIData(oldp+116,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0]),32);
        bufp->chgIData(oldp+117,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[1]),32);
        bufp->chgIData(oldp+118,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[2]),32);
        bufp->chgIData(oldp+119,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[3]),32);
        bufp->chgIData(oldp+120,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[4]),32);
        bufp->chgIData(oldp+121,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[5]),32);
        bufp->chgIData(oldp+122,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[6]),32);
        bufp->chgIData(oldp+123,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[7]),32);
        bufp->chgIData(oldp+124,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[8]),32);
        bufp->chgIData(oldp+125,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[9]),32);
        bufp->chgIData(oldp+126,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[10]),32);
        bufp->chgIData(oldp+127,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[11]),32);
        bufp->chgIData(oldp+128,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[12]),32);
        bufp->chgIData(oldp+129,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[13]),32);
        bufp->chgIData(oldp+130,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[14]),32);
        bufp->chgIData(oldp+131,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[15]),32);
        bufp->chgIData(oldp+132,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[16]),32);
        bufp->chgIData(oldp+133,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[17]),32);
        bufp->chgIData(oldp+134,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[18]),32);
        bufp->chgIData(oldp+135,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[19]),32);
        bufp->chgIData(oldp+136,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[20]),32);
        bufp->chgIData(oldp+137,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[21]),32);
        bufp->chgIData(oldp+138,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[22]),32);
        bufp->chgIData(oldp+139,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[23]),32);
        bufp->chgIData(oldp+140,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[24]),32);
        bufp->chgIData(oldp+141,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[25]),32);
        bufp->chgIData(oldp+142,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[26]),32);
        bufp->chgIData(oldp+143,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[27]),32);
        bufp->chgIData(oldp+144,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[28]),32);
        bufp->chgIData(oldp+145,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[29]),32);
        bufp->chgIData(oldp+146,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[30]),32);
        bufp->chgIData(oldp+147,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[31]),32);
        bufp->chgIData(oldp+148,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0]),32);
        bufp->chgIData(oldp+149,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[1]),32);
        bufp->chgIData(oldp+150,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[2]),32);
        bufp->chgIData(oldp+151,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[3]),32);
        bufp->chgIData(oldp+152,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[4]),32);
        bufp->chgIData(oldp+153,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[5]),32);
        bufp->chgIData(oldp+154,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[6]),32);
        bufp->chgIData(oldp+155,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[7]),32);
        bufp->chgIData(oldp+156,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[8]),32);
        bufp->chgIData(oldp+157,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[9]),32);
        bufp->chgIData(oldp+158,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[10]),32);
        bufp->chgIData(oldp+159,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[11]),32);
        bufp->chgIData(oldp+160,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[12]),32);
        bufp->chgIData(oldp+161,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[13]),32);
        bufp->chgIData(oldp+162,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[14]),32);
        bufp->chgIData(oldp+163,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[15]),32);
        bufp->chgIData(oldp+164,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[16]),32);
        bufp->chgIData(oldp+165,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[17]),32);
        bufp->chgIData(oldp+166,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[18]),32);
        bufp->chgIData(oldp+167,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[19]),32);
        bufp->chgIData(oldp+168,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[20]),32);
        bufp->chgIData(oldp+169,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[21]),32);
        bufp->chgIData(oldp+170,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[22]),32);
        bufp->chgIData(oldp+171,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[23]),32);
        bufp->chgIData(oldp+172,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[24]),32);
        bufp->chgIData(oldp+173,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[25]),32);
        bufp->chgIData(oldp+174,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[26]),32);
        bufp->chgIData(oldp+175,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[27]),32);
        bufp->chgIData(oldp+176,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[28]),32);
        bufp->chgIData(oldp+177,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[29]),32);
        bufp->chgIData(oldp+178,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[30]),32);
        bufp->chgIData(oldp+179,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[31]),32);
        bufp->chgIData(oldp+180,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [0U][0U]),32);
        bufp->chgIData(oldp+181,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [0U][1U]),32);
        bufp->chgIData(oldp+182,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [0U][2U]),32);
        bufp->chgIData(oldp+183,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [0U][3U]),32);
        bufp->chgIData(oldp+184,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [0U][4U]),32);
        bufp->chgIData(oldp+185,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [0U][5U]),32);
        bufp->chgIData(oldp+186,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [0U][6U]),32);
        bufp->chgIData(oldp+187,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [1U][0U]),32);
        bufp->chgIData(oldp+188,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [1U][1U]),32);
        bufp->chgIData(oldp+189,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [1U][2U]),32);
        bufp->chgIData(oldp+190,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [1U][3U]),32);
        bufp->chgIData(oldp+191,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [1U][4U]),32);
        bufp->chgIData(oldp+192,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [1U][5U]),32);
        bufp->chgIData(oldp+193,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [1U][6U]),32);
        bufp->chgIData(oldp+194,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [2U][0U]),32);
        bufp->chgIData(oldp+195,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [2U][1U]),32);
        bufp->chgIData(oldp+196,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [2U][2U]),32);
        bufp->chgIData(oldp+197,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [2U][3U]),32);
        bufp->chgIData(oldp+198,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [2U][4U]),32);
        bufp->chgIData(oldp+199,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [2U][5U]),32);
        bufp->chgIData(oldp+200,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [2U][6U]),32);
        bufp->chgIData(oldp+201,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [3U][0U]),32);
        bufp->chgIData(oldp+202,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [3U][1U]),32);
        bufp->chgIData(oldp+203,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [3U][2U]),32);
        bufp->chgIData(oldp+204,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [3U][3U]),32);
        bufp->chgIData(oldp+205,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [3U][4U]),32);
        bufp->chgIData(oldp+206,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [3U][5U]),32);
        bufp->chgIData(oldp+207,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                 [3U][6U]),32);
        bufp->chgIData(oldp+208,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [0U][0U]),32);
        bufp->chgIData(oldp+209,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [0U][1U]),32);
        bufp->chgIData(oldp+210,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [0U][2U]),32);
        bufp->chgIData(oldp+211,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [0U][3U]),32);
        bufp->chgIData(oldp+212,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [0U][4U]),32);
        bufp->chgIData(oldp+213,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [1U][0U]),32);
        bufp->chgIData(oldp+214,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [1U][1U]),32);
        bufp->chgIData(oldp+215,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [1U][2U]),32);
        bufp->chgIData(oldp+216,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [1U][3U]),32);
        bufp->chgIData(oldp+217,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                 [1U][4U]),32);
        bufp->chgIData(oldp+218,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [0U][0U]),32);
        bufp->chgIData(oldp+219,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [0U][1U]),32);
        bufp->chgIData(oldp+220,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [0U][2U]),32);
        bufp->chgIData(oldp+221,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [0U][3U]),32);
        bufp->chgIData(oldp+222,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [1U][0U]),32);
        bufp->chgIData(oldp+223,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [1U][1U]),32);
        bufp->chgIData(oldp+224,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [1U][2U]),32);
        bufp->chgIData(oldp+225,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [1U][3U]),32);
        bufp->chgIData(oldp+226,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [2U][0U]),32);
        bufp->chgIData(oldp+227,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [2U][1U]),32);
        bufp->chgIData(oldp+228,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [2U][2U]),32);
        bufp->chgIData(oldp+229,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                                 [2U][3U]),32);
        bufp->chgIData(oldp+230,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [0U][0U]),32);
        bufp->chgIData(oldp+231,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [0U][1U]),32);
        bufp->chgIData(oldp+232,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [1U][0U]),32);
        bufp->chgIData(oldp+233,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [1U][1U]),32);
        bufp->chgIData(oldp+234,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [2U][0U]),32);
        bufp->chgIData(oldp+235,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [2U][1U]),32);
        bufp->chgIData(oldp+236,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [3U][0U]),32);
        bufp->chgIData(oldp+237,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [3U][1U]),32);
        bufp->chgIData(oldp+238,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [4U][0U]),32);
        bufp->chgIData(oldp+239,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [4U][1U]),32);
        bufp->chgIData(oldp+240,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [5U][0U]),32);
        bufp->chgIData(oldp+241,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [5U][1U]),32);
        bufp->chgIData(oldp+242,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [6U][0U]),32);
        bufp->chgIData(oldp+243,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [6U][1U]),32);
        bufp->chgIData(oldp+244,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [7U][0U]),32);
        bufp->chgIData(oldp+245,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [7U][1U]),32);
        bufp->chgIData(oldp+246,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [8U][0U]),32);
        bufp->chgIData(oldp+247,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [8U][1U]),32);
        bufp->chgIData(oldp+248,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [9U][0U]),32);
        bufp->chgIData(oldp+249,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [9U][1U]),32);
        bufp->chgIData(oldp+250,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [0xaU][0U]),32);
        bufp->chgIData(oldp+251,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [0xaU][1U]),32);
        bufp->chgIData(oldp+252,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [0xbU][0U]),32);
        bufp->chgIData(oldp+253,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                                 [0xbU][1U]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+254,(vlSelf->tb_core__DOT__stall_count),32);
        bufp->chgIData(oldp+255,(vlSelf->tb_core__DOT__perf_instrs),32);
        bufp->chgIData(oldp+256,(vlSelf->tb_core__DOT__perf_branches),32);
        bufp->chgIData(oldp+257,(vlSelf->tb_core__DOT__perf_br_taken),32);
        bufp->chgIData(oldp+258,(vlSelf->tb_core__DOT__perf_br_mispred),32);
        bufp->chgIData(oldp+259,(vlSelf->tb_core__DOT__perf_jumps),32);
        bufp->chgIData(oldp+260,(vlSelf->tb_core__DOT__perf_jmp_mispred),32);
        bufp->chgIData(oldp+261,(vlSelf->tb_core__DOT__icache_stall_cycles),32);
        bufp->chgIData(oldp+262,(vlSelf->tb_core__DOT__dcache_stall_cycles),32);
        bufp->chgIData(oldp+263,(vlSelf->tb_core__DOT__itlb_accesses),32);
        bufp->chgIData(oldp+264,(vlSelf->tb_core__DOT__dtlb_accesses),32);
        bufp->chgIData(oldp+265,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
        bufp->chgIData(oldp+266,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
        bufp->chgIData(oldp+267,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgCData(oldp+268,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q),8);
        bufp->chgIData(oldp+269,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+270,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk2__DOT__i),32);
        bufp->chgBit(oldp+271,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_valid));
        bufp->chgBit(oldp+272,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_we));
        bufp->chgIData(oldp+273,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr),32);
        bufp->chgIData(oldp+274,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata),32);
        bufp->chgBit(oldp+275,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q));
        bufp->chgIData(oldp+276,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q),32);
        bufp->chgBit(oldp+277,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2));
        bufp->chgIData(oldp+278,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1),32);
        bufp->chgIData(oldp+279,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+280,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk2__DOT__i),32);
        bufp->chgCData(oldp+281,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q),8);
        bufp->chgCData(oldp+282,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q),8);
        bufp->chgCData(oldp+283,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q),2);
        bufp->chgIData(oldp+284,(vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h),32);
        bufp->chgIData(oldp+285,(vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m),32);
        bufp->chgIData(oldp+286,(vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h),32);
        bufp->chgIData(oldp+287,(vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m),32);
        bufp->chgIData(oldp+288,(vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_h),32);
        bufp->chgIData(oldp+289,(vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_m),32);
        bufp->chgIData(oldp+290,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc),32);
        bufp->chgIData(oldp+291,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_miss),32);
        bufp->chgIData(oldp+292,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc),32);
        bufp->chgIData(oldp+293,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_miss),32);
        bufp->chgBit(oldp+294,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[0]));
        bufp->chgBit(oldp+295,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[1]));
        bufp->chgBit(oldp+296,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[2]));
        bufp->chgBit(oldp+297,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[3]));
        bufp->chgBit(oldp+298,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[4]));
        bufp->chgBit(oldp+299,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[5]));
        bufp->chgBit(oldp+300,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[6]));
        bufp->chgBit(oldp+301,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[7]));
        bufp->chgBit(oldp+302,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[8]));
        bufp->chgBit(oldp+303,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[9]));
        bufp->chgBit(oldp+304,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[10]));
        bufp->chgBit(oldp+305,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[11]));
        bufp->chgBit(oldp+306,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[12]));
        bufp->chgBit(oldp+307,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[13]));
        bufp->chgBit(oldp+308,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[14]));
        bufp->chgBit(oldp+309,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[15]));
        bufp->chgIData(oldp+310,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[0]),24);
        bufp->chgIData(oldp+311,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[1]),24);
        bufp->chgIData(oldp+312,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[2]),24);
        bufp->chgIData(oldp+313,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[3]),24);
        bufp->chgIData(oldp+314,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[4]),24);
        bufp->chgIData(oldp+315,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[5]),24);
        bufp->chgIData(oldp+316,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[6]),24);
        bufp->chgIData(oldp+317,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[7]),24);
        bufp->chgIData(oldp+318,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[8]),24);
        bufp->chgIData(oldp+319,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[9]),24);
        bufp->chgIData(oldp+320,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[10]),24);
        bufp->chgIData(oldp+321,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[11]),24);
        bufp->chgIData(oldp+322,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[12]),24);
        bufp->chgIData(oldp+323,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[13]),24);
        bufp->chgIData(oldp+324,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[14]),24);
        bufp->chgIData(oldp+325,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[15]),24);
        bufp->chgBit(oldp+326,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__state_q));
        bufp->chgIData(oldp+327,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__miss_tag_q),24);
        bufp->chgCData(oldp+328,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__miss_index_q),4);
        bufp->chgCData(oldp+329,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__refill_beat_q),2);
        bufp->chgBit(oldp+330,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__just_refilled_q));
        bufp->chgIData(oldp+331,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.hit_count_q),32);
        bufp->chgIData(oldp+332,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.miss_count_q),32);
        bufp->chgIData(oldp+333,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__unnamedblk1__DOT__s),32);
        bufp->chgIData(oldp+334,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__unnamedblk1__DOT__unnamedblk2__DOT__w),32);
        bufp->chgBit(oldp+335,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[0]));
        bufp->chgBit(oldp+336,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[1]));
        bufp->chgBit(oldp+337,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[2]));
        bufp->chgBit(oldp+338,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[3]));
        bufp->chgBit(oldp+339,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[4]));
        bufp->chgBit(oldp+340,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[5]));
        bufp->chgBit(oldp+341,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[6]));
        bufp->chgBit(oldp+342,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[7]));
        bufp->chgBit(oldp+343,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[8]));
        bufp->chgBit(oldp+344,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[9]));
        bufp->chgBit(oldp+345,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[10]));
        bufp->chgBit(oldp+346,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[11]));
        bufp->chgBit(oldp+347,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[12]));
        bufp->chgBit(oldp+348,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[13]));
        bufp->chgBit(oldp+349,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[14]));
        bufp->chgBit(oldp+350,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[15]));
        bufp->chgIData(oldp+351,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[0]),24);
        bufp->chgIData(oldp+352,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[1]),24);
        bufp->chgIData(oldp+353,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[2]),24);
        bufp->chgIData(oldp+354,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[3]),24);
        bufp->chgIData(oldp+355,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[4]),24);
        bufp->chgIData(oldp+356,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[5]),24);
        bufp->chgIData(oldp+357,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[6]),24);
        bufp->chgIData(oldp+358,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[7]),24);
        bufp->chgIData(oldp+359,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[8]),24);
        bufp->chgIData(oldp+360,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[9]),24);
        bufp->chgIData(oldp+361,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[10]),24);
        bufp->chgIData(oldp+362,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[11]),24);
        bufp->chgIData(oldp+363,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[12]),24);
        bufp->chgIData(oldp+364,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[13]),24);
        bufp->chgIData(oldp+365,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[14]),24);
        bufp->chgIData(oldp+366,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[15]),24);
        bufp->chgBit(oldp+367,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__state_q));
        bufp->chgIData(oldp+368,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__miss_tag_q),24);
        bufp->chgCData(oldp+369,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__miss_index_q),4);
        bufp->chgCData(oldp+370,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__refill_beat_q),2);
        bufp->chgBit(oldp+371,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__just_refilled_q));
        bufp->chgIData(oldp+372,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.hit_count_q),32);
        bufp->chgIData(oldp+373,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.miss_count_q),32);
        bufp->chgIData(oldp+374,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__unnamedblk1__DOT__s),32);
        bufp->chgIData(oldp+375,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__unnamedblk1__DOT__unnamedblk2__DOT__w),32);
        bufp->chgIData(oldp+376,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[0]),20);
        bufp->chgIData(oldp+377,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[1]),20);
        bufp->chgIData(oldp+378,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[2]),20);
        bufp->chgIData(oldp+379,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[3]),20);
        bufp->chgIData(oldp+380,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[4]),20);
        bufp->chgIData(oldp+381,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[5]),20);
        bufp->chgIData(oldp+382,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[6]),20);
        bufp->chgIData(oldp+383,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[7]),20);
        bufp->chgCData(oldp+384,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[0]),3);
        bufp->chgCData(oldp+385,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[1]),3);
        bufp->chgCData(oldp+386,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[2]),3);
        bufp->chgCData(oldp+387,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[3]),3);
        bufp->chgCData(oldp+388,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[4]),3);
        bufp->chgCData(oldp+389,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[5]),3);
        bufp->chgCData(oldp+390,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[6]),3);
        bufp->chgCData(oldp+391,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[7]),3);
        bufp->chgCData(oldp+392,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[0]),3);
        bufp->chgCData(oldp+393,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[1]),3);
        bufp->chgCData(oldp+394,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[2]),3);
        bufp->chgCData(oldp+395,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[3]),3);
        bufp->chgCData(oldp+396,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[4]),3);
        bufp->chgCData(oldp+397,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[5]),3);
        bufp->chgCData(oldp+398,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[6]),3);
        bufp->chgCData(oldp+399,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[7]),3);
        bufp->chgCData(oldp+400,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__state_q),2);
        bufp->chgIData(oldp+401,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__miss_vpn_q),20);
        bufp->chgCData(oldp+402,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__walk_cnt_q),2);
        bufp->chgBit(oldp+403,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__just_refilled_q));
        bufp->chgIData(oldp+404,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_count_q),32);
        bufp->chgIData(oldp+405,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.miss_count_q),32);
        bufp->chgIData(oldp+406,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.evict_count_q),32);
        bufp->chgIData(oldp+407,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_word),32);
        bufp->chgBit(oldp+408,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_ok));
        bufp->chgIData(oldp+409,((vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_word 
                                  >> 0xcU)),20);
        bufp->chgCData(oldp+410,((7U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_word 
                                        >> 1U))),3);
        bufp->chgIData(oldp+411,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+412,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk6__DOT__i),32);
        bufp->chgIData(oldp+413,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[0]),20);
        bufp->chgIData(oldp+414,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[1]),20);
        bufp->chgIData(oldp+415,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[2]),20);
        bufp->chgIData(oldp+416,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[3]),20);
        bufp->chgIData(oldp+417,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[4]),20);
        bufp->chgIData(oldp+418,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[5]),20);
        bufp->chgIData(oldp+419,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[6]),20);
        bufp->chgIData(oldp+420,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[7]),20);
        bufp->chgCData(oldp+421,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[0]),3);
        bufp->chgCData(oldp+422,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[1]),3);
        bufp->chgCData(oldp+423,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[2]),3);
        bufp->chgCData(oldp+424,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[3]),3);
        bufp->chgCData(oldp+425,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[4]),3);
        bufp->chgCData(oldp+426,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[5]),3);
        bufp->chgCData(oldp+427,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[6]),3);
        bufp->chgCData(oldp+428,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[7]),3);
        bufp->chgCData(oldp+429,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[0]),3);
        bufp->chgCData(oldp+430,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[1]),3);
        bufp->chgCData(oldp+431,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[2]),3);
        bufp->chgCData(oldp+432,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[3]),3);
        bufp->chgCData(oldp+433,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[4]),3);
        bufp->chgCData(oldp+434,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[5]),3);
        bufp->chgCData(oldp+435,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[6]),3);
        bufp->chgCData(oldp+436,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[7]),3);
        bufp->chgCData(oldp+437,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__state_q),2);
        bufp->chgIData(oldp+438,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__miss_vpn_q),20);
        bufp->chgCData(oldp+439,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__walk_cnt_q),2);
        bufp->chgBit(oldp+440,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__just_refilled_q));
        bufp->chgIData(oldp+441,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_count_q),32);
        bufp->chgIData(oldp+442,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.miss_count_q),32);
        bufp->chgIData(oldp+443,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.evict_count_q),32);
        bufp->chgIData(oldp+444,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_word),32);
        bufp->chgBit(oldp+445,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_ok));
        bufp->chgIData(oldp+446,((vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_word 
                                  >> 0xcU)),20);
        bufp->chgCData(oldp+447,((7U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_word 
                                        >> 1U))),3);
        bufp->chgIData(oldp+448,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+449,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk6__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+450,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits),32);
        bufp->chgIData(oldp+451,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits),32);
        bufp->chgIData(oldp+452,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits),32);
        bufp->chgIData(oldp+453,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits),32);
        bufp->chgIData(oldp+454,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits),32);
        bufp->chgIData(oldp+455,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits),32);
        bufp->chgIData(oldp+456,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits),32);
        bufp->chgIData(oldp+457,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits),32);
        bufp->chgIData(oldp+458,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits),32);
        bufp->chgIData(oldp+459,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits),32);
        bufp->chgIData(oldp+460,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits),32);
        bufp->chgIData(oldp+461,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits),32);
        bufp->chgIData(oldp+462,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits),32);
        bufp->chgIData(oldp+463,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits),32);
        bufp->chgIData(oldp+464,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits),32);
        bufp->chgIData(oldp+465,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits),32);
        bufp->chgIData(oldp+466,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits),32);
        bufp->chgIData(oldp+467,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits),32);
        bufp->chgIData(oldp+468,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits),32);
        bufp->chgIData(oldp+469,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits),32);
        bufp->chgIData(oldp+470,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits),32);
        bufp->chgIData(oldp+471,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits),32);
        bufp->chgIData(oldp+472,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits),32);
        bufp->chgIData(oldp+473,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits),32);
        bufp->chgIData(oldp+474,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits),32);
        bufp->chgIData(oldp+475,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits),32);
        bufp->chgIData(oldp+476,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits),32);
        bufp->chgIData(oldp+477,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits),32);
        bufp->chgIData(oldp+478,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits),32);
        bufp->chgIData(oldp+479,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits),32);
        bufp->chgIData(oldp+480,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits),32);
        bufp->chgIData(oldp+481,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits),32);
        bufp->chgIData(oldp+482,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits),32);
        bufp->chgIData(oldp+483,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits),32);
        bufp->chgIData(oldp+484,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits),32);
        bufp->chgIData(oldp+485,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits),32);
        bufp->chgIData(oldp+486,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits),32);
        bufp->chgIData(oldp+487,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits),32);
        bufp->chgIData(oldp+488,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits),32);
        bufp->chgIData(oldp+489,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits),32);
        bufp->chgIData(oldp+490,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits),32);
        bufp->chgIData(oldp+491,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits),32);
        bufp->chgIData(oldp+492,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits),32);
        bufp->chgIData(oldp+493,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits),32);
        bufp->chgIData(oldp+494,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits),32);
        bufp->chgIData(oldp+495,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits),32);
        bufp->chgIData(oldp+496,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits),32);
        bufp->chgIData(oldp+497,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits),32);
        bufp->chgIData(oldp+498,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits),32);
        bufp->chgIData(oldp+499,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits),32);
        bufp->chgIData(oldp+500,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits),32);
        bufp->chgIData(oldp+501,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits),32);
        bufp->chgIData(oldp+502,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits),32);
        bufp->chgIData(oldp+503,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits),32);
        bufp->chgIData(oldp+504,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits),32);
        bufp->chgIData(oldp+505,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits),32);
        bufp->chgIData(oldp+506,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits),32);
        bufp->chgIData(oldp+507,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits),32);
        bufp->chgIData(oldp+508,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits),32);
        bufp->chgIData(oldp+509,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits),32);
        bufp->chgIData(oldp+510,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits),32);
        bufp->chgIData(oldp+511,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits),32);
        bufp->chgIData(oldp+512,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits),32);
        bufp->chgIData(oldp+513,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits),32);
        bufp->chgIData(oldp+514,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits),32);
        bufp->chgIData(oldp+515,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits),32);
        bufp->chgIData(oldp+516,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits),32);
        bufp->chgIData(oldp+517,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits),32);
        bufp->chgIData(oldp+518,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits),32);
        bufp->chgIData(oldp+519,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits),32);
        bufp->chgIData(oldp+520,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits),32);
        bufp->chgIData(oldp+521,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits),32);
        bufp->chgIData(oldp+522,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits),32);
        bufp->chgIData(oldp+523,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits),32);
        bufp->chgIData(oldp+524,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits),32);
        bufp->chgIData(oldp+525,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits),32);
        bufp->chgIData(oldp+526,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits),32);
        bufp->chgIData(oldp+527,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits),32);
        bufp->chgIData(oldp+528,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits),32);
        bufp->chgIData(oldp+529,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits),32);
        bufp->chgIData(oldp+530,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits),32);
        bufp->chgIData(oldp+531,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits),32);
        bufp->chgIData(oldp+532,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits),32);
        bufp->chgIData(oldp+533,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits),32);
        bufp->chgIData(oldp+534,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits),32);
        bufp->chgIData(oldp+535,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits),32);
        bufp->chgIData(oldp+536,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits),32);
        bufp->chgIData(oldp+537,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits),32);
        bufp->chgIData(oldp+538,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits),32);
        bufp->chgIData(oldp+539,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits),32);
        bufp->chgIData(oldp+540,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits),32);
        bufp->chgIData(oldp+541,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits),32);
        bufp->chgIData(oldp+542,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits),32);
        bufp->chgIData(oldp+543,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits),32);
        bufp->chgIData(oldp+544,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits),32);
        bufp->chgIData(oldp+545,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits),32);
        bufp->chgIData(oldp+546,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits),32);
        bufp->chgIData(oldp+547,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits),32);
        bufp->chgIData(oldp+548,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits),32);
        bufp->chgIData(oldp+549,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits),32);
        bufp->chgIData(oldp+550,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits),32);
        bufp->chgIData(oldp+551,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits),32);
        bufp->chgIData(oldp+552,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits),32);
        bufp->chgIData(oldp+553,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits),32);
        bufp->chgIData(oldp+554,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits),32);
        bufp->chgIData(oldp+555,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits),32);
        bufp->chgIData(oldp+556,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits),32);
        bufp->chgIData(oldp+557,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits),32);
        bufp->chgIData(oldp+558,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits),32);
        bufp->chgIData(oldp+559,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits),32);
        bufp->chgIData(oldp+560,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits),32);
        bufp->chgIData(oldp+561,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits),32);
        bufp->chgIData(oldp+562,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits),32);
        bufp->chgIData(oldp+563,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits),32);
        bufp->chgIData(oldp+564,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits),32);
        bufp->chgIData(oldp+565,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits),32);
        bufp->chgIData(oldp+566,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits),32);
        bufp->chgIData(oldp+567,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits),32);
        bufp->chgIData(oldp+568,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits),32);
        bufp->chgIData(oldp+569,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits),32);
        bufp->chgIData(oldp+570,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits),32);
        bufp->chgIData(oldp+571,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits),32);
        bufp->chgIData(oldp+572,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits),32);
        bufp->chgIData(oldp+573,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits),32);
        bufp->chgIData(oldp+574,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits),32);
        bufp->chgIData(oldp+575,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits),32);
        bufp->chgIData(oldp+576,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits),32);
        bufp->chgIData(oldp+577,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits),32);
        bufp->chgIData(oldp+578,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits),32);
        bufp->chgIData(oldp+579,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits),32);
        bufp->chgIData(oldp+580,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits),32);
        bufp->chgIData(oldp+581,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits),32);
        bufp->chgIData(oldp+582,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits),32);
        bufp->chgIData(oldp+583,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits),32);
        bufp->chgIData(oldp+584,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits),32);
        bufp->chgIData(oldp+585,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits),32);
        bufp->chgIData(oldp+586,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits),32);
        bufp->chgIData(oldp+587,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits),32);
        bufp->chgIData(oldp+588,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits),32);
        bufp->chgIData(oldp+589,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits),32);
        bufp->chgIData(oldp+590,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits),32);
        bufp->chgIData(oldp+591,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits),32);
        bufp->chgIData(oldp+592,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits),32);
        bufp->chgIData(oldp+593,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits),32);
        bufp->chgIData(oldp+594,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits),32);
        bufp->chgIData(oldp+595,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits),32);
        bufp->chgIData(oldp+596,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits),32);
        bufp->chgIData(oldp+597,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits),32);
        bufp->chgIData(oldp+598,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits),32);
        bufp->chgIData(oldp+599,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits),32);
        bufp->chgBit(oldp+600,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q));
        bufp->chgIData(oldp+601,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk7__DOT__n_match),32);
        bufp->chgIData(oldp+602,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk7__DOT__unnamedblk8__DOT__i),32);
        bufp->chgIData(oldp+603,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk7__DOT__n_match),32);
        bufp->chgIData(oldp+604,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk7__DOT__unnamedblk8__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgIData(oldp+605,((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                  - (IData)(4U))),32);
        bufp->chgBit(oldp+606,(vlSelf->tb_core__DOT__dut__DOT__icache_stall));
        bufp->chgBit(oldp+607,(vlSelf->tb_core__DOT__dut__DOT__dcache_stall));
        bufp->chgBit(oldp+608,(vlSelf->tb_core__DOT__dut__DOT__pipe_stall));
        bufp->chgIData(oldp+609,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
        bufp->chgIData(oldp+610,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata),32);
        bufp->chgBit(oldp+611,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
        bufp->chgBit(oldp+612,(vlSelf->tb_core__DOT__dut__DOT__stall_id));
        bufp->chgBit(oldp+613,(vlSelf->tb_core__DOT__dut__DOT__bubble_ex));
        bufp->chgBit(oldp+614,(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex));
        bufp->chgIData(oldp+615,(vlSelf->tb_core__DOT__dut__DOT__jump_target_ex),32);
        bufp->chgBit(oldp+616,(vlSelf->tb_core__DOT__dut__DOT__misaligned_ex));
        bufp->chgBit(oldp+617,(vlSelf->tb_core__DOT__dut__DOT__exception_ex));
        bufp->chgBit(oldp+618,(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex));
        bufp->chgBit(oldp+619,(vlSelf->tb_core__DOT__dut__DOT__redirect_ex));
        bufp->chgIData(oldp+620,(vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex),32);
        bufp->chgIData(oldp+621,(((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)),32);
        bufp->chgBit(oldp+622,(vlSelf->tb_core__DOT__dut__DOT__mispredict_ex));
        bufp->chgBit(oldp+623,(vlSelf->tb_core__DOT__dut__DOT__bp_update_en));
        bufp->chgBit(oldp+624,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
        bufp->chgIData(oldp+625,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
        bufp->chgIData(oldp+626,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
        bufp->chgBit(oldp+627,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
        bufp->chgIData(oldp+628,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
        bufp->chgCData(oldp+629,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+630,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0x14U))),5);
        bufp->chgCData(oldp+631,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 7U))),5);
        bufp->chgIData(oldp+632,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
        bufp->chgIData(oldp+633,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
        bufp->chgCData(oldp+634,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
        bufp->chgIData(oldp+635,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
        bufp->chgBit(oldp+636,(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we));
        bufp->chgBit(oldp+637,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
        bufp->chgIData(oldp+638,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
        bufp->chgIData(oldp+639,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
        bufp->chgIData(oldp+640,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
        bufp->chgIData(oldp+641,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
        bufp->chgBit(oldp+642,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
        bufp->chgIData(oldp+643,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
        bufp->chgCData(oldp+644,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
        bufp->chgCData(oldp+645,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
        bufp->chgCData(oldp+646,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
        bufp->chgIData(oldp+647,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
        bufp->chgIData(oldp+648,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
        bufp->chgIData(oldp+649,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
        bufp->chgCData(oldp+650,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
        bufp->chgCData(oldp+651,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
        bufp->chgIData(oldp+652,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
        bufp->chgIData(oldp+653,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
        bufp->chgIData(oldp+654,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
        bufp->chgIData(oldp+655,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
        bufp->chgBit(oldp+656,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
        bufp->chgIData(oldp+657,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
        bufp->chgCData(oldp+658,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
        bufp->chgIData(oldp+659,(vlSelf->tb_core__DOT__dut__DOT__mem_rdata),32);
        bufp->chgBit(oldp+660,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
        bufp->chgIData(oldp+661,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
        bufp->chgIData(oldp+662,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
        bufp->chgIData(oldp+663,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
        bufp->chgIData(oldp+664,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
        bufp->chgCData(oldp+665,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+666,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                  >> 8U)),24);
        bufp->chgCData(oldp+667,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+668,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                  >> 8U)),24);
        bufp->chgBit(oldp+669,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit));
        bufp->chgBit(oldp+670,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 6U))));
        bufp->chgBit(oldp+671,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 7U))));
        bufp->chgCData(oldp+672,((7U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                        >> 3U))),3);
        bufp->chgBit(oldp+673,((IData)((0x80U == (0x2080U 
                                                  & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))));
        bufp->chgIData(oldp+674,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
        bufp->chgBit(oldp+675,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 2U))));
        bufp->chgBit(oldp+676,((1U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
        bufp->chgBit(oldp+677,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 0x14U))));
        bufp->chgBit(oldp+678,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 0x13U))));
        bufp->chgCData(oldp+679,((3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                        >> 0x11U))),2);
        bufp->chgBit(oldp+680,((0U == vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)));
        bufp->chgBit(oldp+681,((0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
        bufp->chgBit(oldp+682,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset));
        bufp->chgBit(oldp+683,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1));
        bufp->chgBit(oldp+684,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1));
        bufp->chgIData(oldp+685,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1),32);
        bufp->chgBit(oldp+686,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1));
        bufp->chgIData(oldp+687,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1),32);
        bufp->chgBit(oldp+688,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1));
        bufp->chgBit(oldp+689,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1));
        bufp->chgBit(oldp+690,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1));
        bufp->chgBit(oldp+691,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                                & (IData)(vlSelf->__VdfgTmp_h747b137c__0))));
        bufp->chgBit(oldp+692,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q))));
        bufp->chgBit(oldp+693,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))));
        bufp->chgBit(oldp+694,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                                & (IData)(vlSelf->__VdfgTmp_hbbd75f32__0))));
        bufp->chgBit(oldp+695,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)));
        bufp->chgBit(oldp+696,(VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)));
        bufp->chgBit(oldp+697,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)));
        bufp->chgBit(oldp+698,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid));
        bufp->chgBit(oldp+699,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))));
        bufp->chgBit(oldp+700,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex));
        bufp->chgBit(oldp+701,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1));
        bufp->chgCData(oldp+702,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1),2);
        bufp->chgCData(oldp+703,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1),6);
        bufp->chgBit(oldp+704,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1));
        bufp->chgBit(oldp+705,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1));
        bufp->chgBit(oldp+706,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1));
        bufp->chgBit(oldp+707,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed));
        bufp->chgIData(oldp+708,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
        bufp->chgIData(oldp+709,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
        bufp->chgCData(oldp+710,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 8U))),4);
        bufp->chgBit(oldp+711,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x14U))));
        bufp->chgBit(oldp+712,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset));
        bufp->chgBit(oldp+713,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1));
        bufp->chgBit(oldp+714,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1));
        bufp->chgBit(oldp+715,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1));
        bufp->chgBit(oldp+716,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1));
        bufp->chgIData(oldp+717,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1),32);
        bufp->chgIData(oldp+718,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1),32);
        bufp->chgIData(oldp+719,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1),32);
        bufp->chgIData(oldp+720,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1),32);
        bufp->chgBit(oldp+721,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1));
        bufp->chgBit(oldp+722,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                                & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                    >> 0x14U) & ((0U 
                                                  != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                                 & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                                    | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))))));
        bufp->chgBit(oldp+723,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
        bufp->chgBit(oldp+724,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
        bufp->chgBit(oldp+725,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
        bufp->chgCData(oldp+726,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
        bufp->chgCData(oldp+727,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+728,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0x19U)),7);
        bufp->chgIData(oldp+729,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
        bufp->chgIData(oldp+730,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s),32);
        bufp->chgIData(oldp+731,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b),32);
        bufp->chgIData(oldp+732,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
        bufp->chgIData(oldp+733,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j),32);
        bufp->chgIData(oldp+734,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d),32);
        bufp->chgBit(oldp+735,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__fetch_req_valid));
        bufp->chgBit(oldp+736,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.tlb_hit));
        bufp->chgIData(oldp+737,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr),32);
        bufp->chgBit(oldp+738,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid));
        bufp->chgBit(oldp+739,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_ready));
        bufp->chgBit(oldp+740,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_stall));
        bufp->chgBit(oldp+741,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op));
        bufp->chgBit(oldp+742,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active));
        bufp->chgBit(oldp+743,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.tlb_hit));
        bufp->chgIData(oldp+744,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr),32);
        bufp->chgBit(oldp+745,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid));
        bufp->chgIData(oldp+746,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata),32);
        bufp->chgBit(oldp+747,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_ready));
        bufp->chgBit(oldp+748,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_valid));
        bufp->chgBit(oldp+749,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_we));
        bufp->chgIData(oldp+750,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr),32);
        bufp->chgIData(oldp+751,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata),32);
        bufp->chgBit(oldp+752,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux));
        bufp->chgIData(oldp+753,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext),32);
        bufp->chgBit(oldp+754,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_stall));
        bufp->chgSData(oldp+755,((0x3fffU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr)),14);
        bufp->chgSData(oldp+756,((0x3fffU & ((IData)(1U) 
                                             + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr))),14);
        bufp->chgSData(oldp+757,((0x3fffU & ((IData)(2U) 
                                             + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr))),14);
        bufp->chgSData(oldp+758,((0x3fffU & ((IData)(3U) 
                                             + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr))),14);
        bufp->chgBit(oldp+759,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset));
        bufp->chgBit(oldp+760,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq));
        bufp->chgBit(oldp+761,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne));
        bufp->chgBit(oldp+762,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt));
        bufp->chgBit(oldp+763,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge));
        bufp->chgBit(oldp+764,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu));
        bufp->chgBit(oldp+765,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu));
        bufp->chgBit(oldp+766,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab));
        bufp->chgBit(oldp+767,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab));
        bufp->chgBit(oldp+768,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab));
        bufp->chgBit(oldp+769,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab));
        bufp->chgBit(oldp+770,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab));
        bufp->chgBit(oldp+771,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ));
        bufp->chgBit(oldp+772,(VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)));
        bufp->chgBit(oldp+773,(VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)));
        bufp->chgBit(oldp+774,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos));
        bufp->chgBit(oldp+775,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg));
        bufp->chgBit(oldp+776,((0U == (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))));
        bufp->chgBit(oldp+777,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1));
        bufp->chgBit(oldp+778,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x15U))));
        bufp->chgBit(oldp+779,((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                      >> 0x15U))));
        bufp->chgBit(oldp+780,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 7U))));
        bufp->chgBit(oldp+781,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 0xdU))));
        bufp->chgBit(oldp+782,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                      >> 0xcU))));
        bufp->chgBit(oldp+783,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset));
        bufp->chgBit(oldp+784,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1));
        bufp->chgBit(oldp+785,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1));
        bufp->chgBit(oldp+786,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1));
        bufp->chgIData(oldp+787,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1),32);
        bufp->chgIData(oldp+788,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1),32);
        bufp->chgBit(oldp+789,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                & (IData)(vlSelf->__VdfgTmp_hd29b859c__0))));
        bufp->chgBit(oldp+790,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0))));
        bufp->chgBit(oldp+791,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                & (IData)(vlSelf->__VdfgTmp_ha561cc33__0))));
        bufp->chgBit(oldp+792,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                & (IData)(vlSelf->__VdfgTmp_hda96ee51__0))));
        bufp->chgBit(oldp+793,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset));
        bufp->chgBit(oldp+794,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1));
        bufp->chgBit(oldp+795,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2));
        bufp->chgBit(oldp+796,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a));
        bufp->chgBit(oldp+797,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b));
        bufp->chgBit(oldp+798,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a));
        bufp->chgBit(oldp+799,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b));
        bufp->chgBit(oldp+800,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a));
        bufp->chgBit(oldp+801,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b));
        bufp->chgBit(oldp+802,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer));
        bufp->chgBit(oldp+803,((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))));
        bufp->chgBit(oldp+804,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1));
        bufp->chgBit(oldp+805,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2));
        bufp->chgBit(oldp+806,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1));
        bufp->chgBit(oldp+807,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2));
        bufp->chgBit(oldp+808,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1));
        bufp->chgBit(oldp+809,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2));
        bufp->chgBit(oldp+810,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz));
        bufp->chgBit(oldp+811,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset));
        bufp->chgBit(oldp+812,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1));
        bufp->chgBit(oldp+813,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1));
        bufp->chgBit(oldp+814,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1));
        bufp->chgBit(oldp+815,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2));
        bufp->chgBit(oldp+816,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1));
        bufp->chgBit(oldp+817,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2));
        bufp->chgBit(oldp+818,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed));
        bufp->chgBit(oldp+819,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset));
        bufp->chgBit(oldp+820,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue));
        bufp->chgIData(oldp+821,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id),32);
        bufp->chgIData(oldp+822,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat),32);
        bufp->chgBit(oldp+823,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd));
        bufp->chgBit(oldp+824,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1));
        bufp->chgBit(oldp+825,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2));
        bufp->chgBit(oldp+826,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__is_shift_imm));
        bufp->chgIData(oldp+827,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp),32);
        bufp->chgIData(oldp+828,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_v),32);
        bufp->chgIData(oldp+829,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls),32);
        bufp->chgIData(oldp+830,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp),32);
        bufp->chgIData(oldp+831,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls),32);
        bufp->chgIData(oldp+832,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp),32);
        bufp->chgIData(oldp+833,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls),32);
        bufp->chgBit(oldp+834,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__ex_valid));
        bufp->chgBit(oldp+835,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used));
        bufp->chgBit(oldp+836,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                                >> 0x1fU)));
        bufp->chgBit(oldp+837,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                >> 0x1fU)));
        bufp->chgBit(oldp+838,((vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                                >> 0x1fU)));
        bufp->chgBit(oldp+839,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab));
        bufp->chgBit(oldp+840,((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a)));
        bufp->chgBit(oldp+841,((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)));
        bufp->chgCData(oldp+842,((0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)),5);
        bufp->chgQData(oldp+843,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33),33);
        bufp->chgBit(oldp+845,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset));
        bufp->chgBit(oldp+846,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_mem));
        bufp->chgBit(oldp+847,((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                             >> 0x11U)))));
        bufp->chgBit(oldp+848,((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                             >> 0x11U)))));
        bufp->chgBit(oldp+849,((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                             >> 0x11U)))));
        bufp->chgBit(oldp+850,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_misaligned));
        bufp->chgBit(oldp+851,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_misaligned));
        bufp->chgBit(oldp+852,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_misaligned));
        bufp->chgBit(oldp+853,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store));
        bufp->chgBit(oldp+854,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_load));
        bufp->chgBit(oldp+855,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_store));
        bufp->chgBit(oldp+856,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_mem));
        bufp->chgBit(oldp+857,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_aligned));
        bufp->chgBit(oldp+858,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_aligned));
        bufp->chgBit(oldp+859,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld));
        bufp->chgBit(oldp+860,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__wb_is_store));
        bufp->chgBit(oldp+861,((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                             >> 0x11U)))));
        bufp->chgBit(oldp+862,((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                             >> 0x11U)))));
        bufp->chgQData(oldp+863,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev),43);
        bufp->chgBit(oldp+865,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset));
        bufp->chgBit(oldp+866,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1));
        bufp->chgBit(oldp+867,(((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                                & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                                   & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x14U)))));
        bufp->chgBit(oldp+868,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit));
        bufp->chgSData(oldp+869,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),14);
        bufp->chgSData(oldp+870,((0x3fffU & ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
        bufp->chgSData(oldp+871,((0x3fffU & ((IData)(2U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
        bufp->chgSData(oldp+872,((0x3fffU & ((IData)(3U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
        bufp->chgBit(oldp+873,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1));
        bufp->chgBit(oldp+874,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1));
        bufp->chgBit(oldp+875,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1));
        bufp->chgIData(oldp+876,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1),32);
        bufp->chgIData(oldp+877,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1),22);
        bufp->chgBit(oldp+878,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                                & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q))));
        bufp->chgBit(oldp+879,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit));
        bufp->chgCData(oldp+880,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_total),3);
        bufp->chgSData(oldp+881,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1),14);
        bufp->chgWData(oldp+882,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack),98);
        bufp->chgWData(oldp+886,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack),199);
        bufp->chgWData(oldp+893,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack),124);
        bufp->chgWData(oldp+897,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack),220);
        bufp->chgBit(oldp+904,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1));
        bufp->chgBit(oldp+905,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1));
        bufp->chgBit(oldp+906,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset));
        bufp->chgBit(oldp+907,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1));
        bufp->chgBit(oldp+908,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1));
        bufp->chgBit(oldp+909,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1));
        bufp->chgWData(oldp+910,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1),98);
        bufp->chgWData(oldp+914,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1),199);
        bufp->chgWData(oldp+921,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1),124);
        bufp->chgWData(oldp+925,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1),220);
        bufp->chgIData(oldp+932,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1),32);
        bufp->chgIData(oldp+933,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1),32);
        bufp->chgIData(oldp+934,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1),32);
        bufp->chgBit(oldp+935,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1));
        bufp->chgBit(oldp+936,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1));
        bufp->chgBit(oldp+937,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1));
        bufp->chgBit(oldp+938,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1));
        bufp->chgBit(oldp+939,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1));
        bufp->chgIData(oldp+940,((vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                  >> 8U)),24);
        bufp->chgCData(oldp+941,((0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                          >> 4U))),4);
        bufp->chgCData(oldp+942,((3U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                        >> 2U))),2);
        bufp->chgCData(oldp+943,((3U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr)),2);
        bufp->chgIData(oldp+944,((0xfffffffcU & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr)),32);
        bufp->chgBit(oldp+945,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__cache_hit));
        bufp->chgIData(oldp+946,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__cached_word),32);
        bufp->chgIData(oldp+947,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__merged_wdata),32);
        bufp->chgBit(oldp+948,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x13U))));
        bufp->chgCData(oldp+949,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                        >> 0x11U))),2);
        bufp->chgIData(oldp+950,((vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                  >> 8U)),24);
        bufp->chgCData(oldp+951,((0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                          >> 4U))),4);
        bufp->chgCData(oldp+952,((3U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                        >> 2U))),2);
        bufp->chgCData(oldp+953,((3U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)),2);
        bufp->chgIData(oldp+954,((0xfffffffcU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)),32);
        bufp->chgBit(oldp+955,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__cache_hit));
        bufp->chgIData(oldp+956,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__cached_word),32);
        bufp->chgIData(oldp+957,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__hit_rdata),32);
        bufp->chgIData(oldp+958,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__merged_wdata),32);
        bufp->chgBit(oldp+959,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[0]));
        bufp->chgBit(oldp+960,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[1]));
        bufp->chgBit(oldp+961,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[2]));
        bufp->chgBit(oldp+962,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[3]));
        bufp->chgBit(oldp+963,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[4]));
        bufp->chgBit(oldp+964,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[5]));
        bufp->chgBit(oldp+965,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[6]));
        bufp->chgBit(oldp+966,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[7]));
        bufp->chgIData(oldp+967,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[0]),20);
        bufp->chgIData(oldp+968,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[1]),20);
        bufp->chgIData(oldp+969,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[2]),20);
        bufp->chgIData(oldp+970,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[3]),20);
        bufp->chgIData(oldp+971,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[4]),20);
        bufp->chgIData(oldp+972,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[5]),20);
        bufp->chgIData(oldp+973,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[6]),20);
        bufp->chgIData(oldp+974,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[7]),20);
        bufp->chgIData(oldp+975,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                  >> 0xcU)),20);
        bufp->chgSData(oldp+976,((0xfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)),12);
        bufp->chgBit(oldp+977,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_found));
        bufp->chgCData(oldp+978,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_idx),3);
        bufp->chgIData(oldp+979,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_ppn),20);
        bufp->chgBit(oldp+980,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__tlb_fault));
        bufp->chgCData(oldp+981,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__victim_idx),3);
        bufp->chgCData(oldp+982,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__refill_idx),3);
        bufp->chgBit(oldp+983,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_en));
        bufp->chgCData(oldp+984,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_idx),3);
        bufp->chgCData(oldp+985,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_old_age),3);
        bufp->chgBit(oldp+986,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[0]));
        bufp->chgBit(oldp+987,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[1]));
        bufp->chgBit(oldp+988,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[2]));
        bufp->chgBit(oldp+989,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[3]));
        bufp->chgBit(oldp+990,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[4]));
        bufp->chgBit(oldp+991,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[5]));
        bufp->chgBit(oldp+992,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[6]));
        bufp->chgBit(oldp+993,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[7]));
        bufp->chgIData(oldp+994,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[0]),20);
        bufp->chgIData(oldp+995,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[1]),20);
        bufp->chgIData(oldp+996,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[2]),20);
        bufp->chgIData(oldp+997,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[3]),20);
        bufp->chgIData(oldp+998,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[4]),20);
        bufp->chgIData(oldp+999,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[5]),20);
        bufp->chgIData(oldp+1000,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[6]),20);
        bufp->chgIData(oldp+1001,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[7]),20);
        bufp->chgIData(oldp+1002,((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                   >> 0xcU)),20);
        bufp->chgSData(oldp+1003,((0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),12);
        bufp->chgBit(oldp+1004,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_found));
        bufp->chgCData(oldp+1005,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_idx),3);
        bufp->chgIData(oldp+1006,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_ppn),20);
        bufp->chgBit(oldp+1007,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__tlb_fault));
        bufp->chgCData(oldp+1008,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__victim_idx),3);
        bufp->chgCData(oldp+1009,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__refill_idx),3);
        bufp->chgBit(oldp+1010,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_en));
        bufp->chgCData(oldp+1011,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_idx),3);
        bufp->chgCData(oldp+1012,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_old_age),3);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgIData(oldp+1013,(vlSelf->tb_core__DOT__dut__DOT__id_rs1_data),32);
        bufp->chgIData(oldp+1014,(vlSelf->tb_core__DOT__dut__DOT__id_rs2_data),32);
        bufp->chgIData(oldp+1015,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word),32);
        bufp->chgIData(oldp+1016,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__raw_word),32);
        bufp->chgIData(oldp+1017,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__expected_load),32);
    }
    bufp->chgBit(oldp+1018,(vlSelf->tb_core__DOT__clk));
    bufp->chgBit(oldp+1019,((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
                             [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))] & 
                             (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                              [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))] == 
                              (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)))));
    bufp->chgIData(oldp+1020,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata),32);
    bufp->chgIData(oldp+1021,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word),32);
    bufp->chgBit(oldp+1022,(((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                              [vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1] 
                              == vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                              [vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1]) 
                             & ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                                 [(0x3fffU & ((IData)(1U) 
                                              + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))] 
                                 == vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                 [(0x3fffU & ((IData)(1U) 
                                              + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))]) 
                                & ((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                                    [(0x3fffU & ((IData)(2U) 
                                                 + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))] 
                                    == vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                    [(0x3fffU & ((IData)(2U) 
                                                 + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))]) 
                                   & (vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                                      [(0x3fffU & ((IData)(3U) 
                                                   + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))] 
                                      == vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                      [(0x3fffU & ((IData)(3U) 
                                                   + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))]))))));
}

void Vtb_core___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_cleanup\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
