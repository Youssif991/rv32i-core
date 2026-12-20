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
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+2,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+3,(vlSelf->tb_core__DOT__rst_n));
        bufp->chgIData(oldp+4,(vlSelf->tb_core__DOT__trace_fd),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_core__DOT__max_cycles),32);
        bufp->chgIData(oldp+6,(vlSelf->tb_core__DOT__cycle_count),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_core__DOT__expected_stalls),32);
        bufp->chgBit(oldp+8,(vlSelf->tb_core__DOT__check_stall_count));
        bufp->chgIData(oldp+9,(vlSelf->tb_core__DOT__expected_mispredicts),32);
        bufp->chgBit(oldp+10,(vlSelf->tb_core__DOT__check_mispredicts));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+11,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
        bufp->chgIData(oldp+17,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
        bufp->chgIData(oldp+18,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
        bufp->chgIData(oldp+19,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
        bufp->chgIData(oldp+24,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
        bufp->chgIData(oldp+25,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
        bufp->chgIData(oldp+26,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
        bufp->chgIData(oldp+27,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
        bufp->chgIData(oldp+29,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
        bufp->chgIData(oldp+30,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
        bufp->chgIData(oldp+31,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
        bufp->chgIData(oldp+32,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
        bufp->chgIData(oldp+33,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
        bufp->chgIData(oldp+34,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
        bufp->chgIData(oldp+35,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
        bufp->chgIData(oldp+36,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
        bufp->chgIData(oldp+37,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
        bufp->chgIData(oldp+38,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
        bufp->chgIData(oldp+39,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
        bufp->chgIData(oldp+40,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
        bufp->chgIData(oldp+41,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+42,(vlSelf->tb_core__DOT__stall_count),32);
        bufp->chgIData(oldp+43,(vlSelf->tb_core__DOT__perf_instrs),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_core__DOT__perf_branches),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_core__DOT__perf_br_taken),32);
        bufp->chgIData(oldp+46,(vlSelf->tb_core__DOT__perf_br_mispred),32);
        bufp->chgIData(oldp+47,(vlSelf->tb_core__DOT__perf_jumps),32);
        bufp->chgIData(oldp+48,(vlSelf->tb_core__DOT__perf_jmp_mispred),32);
        bufp->chgIData(oldp+49,((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                                 - (IData)(4U))),32);
        bufp->chgIData(oldp+50,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
        bufp->chgBit(oldp+51,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
        bufp->chgIData(oldp+52,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
        bufp->chgIData(oldp+53,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
        bufp->chgIData(oldp+54,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
        bufp->chgIData(oldp+55,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
        bufp->chgIData(oldp+56,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
        bufp->chgBit(oldp+57,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
        bufp->chgIData(oldp+58,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
        bufp->chgCData(oldp+59,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
        bufp->chgCData(oldp+60,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
        bufp->chgIData(oldp+61,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
        bufp->chgBit(oldp+62,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
        bufp->chgIData(oldp+63,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
        bufp->chgIData(oldp+64,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
        bufp->chgIData(oldp+66,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
        bufp->chgIData(oldp+67,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
        bufp->chgIData(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
        bufp->chgCData(oldp+69,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                          >> 2U))),6);
        bufp->chgIData(oldp+70,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                 >> 8U)),24);
        bufp->chgBit(oldp+71,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit));
        bufp->chgIData(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
        bufp->chgBit(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
        bufp->chgBit(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__stall_id));
        bufp->chgBit(oldp+76,(vlSelf->tb_core__DOT__dut__DOT__bubble_ex));
        bufp->chgBit(oldp+77,(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex));
        bufp->chgIData(oldp+78,(vlSelf->tb_core__DOT__dut__DOT__jump_target_ex),32);
        bufp->chgBit(oldp+79,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                               & ((IData)((0U != (0x180000U 
                                                  & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                                  & ((IData)(((0x20000U 
                                               == (0x60000U 
                                                   & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                              & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)) 
                                     | (IData)(((0x40000U 
                                                 == 
                                                 (0x60000U 
                                                  & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                                & (0U 
                                                   != 
                                                   (3U 
                                                    & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))))));
        bufp->chgBit(oldp+80,(vlSelf->tb_core__DOT__dut__DOT__exception_ex));
        bufp->chgBit(oldp+81,(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex));
        bufp->chgBit(oldp+82,(vlSelf->tb_core__DOT__dut__DOT__redirect_ex));
        bufp->chgIData(oldp+83,(vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex),32);
        bufp->chgIData(oldp+84,(((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)),32);
        bufp->chgBit(oldp+85,(vlSelf->tb_core__DOT__dut__DOT__mispredict_ex));
        bufp->chgBit(oldp+86,(vlSelf->tb_core__DOT__dut__DOT__bp_update_en));
        bufp->chgBit(oldp+87,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
        bufp->chgIData(oldp+88,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
        bufp->chgCData(oldp+89,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+90,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+91,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 7U))),5);
        bufp->chgIData(oldp+92,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
        bufp->chgIData(oldp+93,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
        bufp->chgCData(oldp+94,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
        bufp->chgIData(oldp+95,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
        bufp->chgBit(oldp+96,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
        bufp->chgBit(oldp+97,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
        bufp->chgCData(oldp+98,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
        bufp->chgIData(oldp+99,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
        bufp->chgIData(oldp+100,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
        bufp->chgIData(oldp+101,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
        bufp->chgCData(oldp+102,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
        bufp->chgCData(oldp+103,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
        bufp->chgIData(oldp+104,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
        bufp->chgIData(oldp+105,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
        bufp->chgIData(oldp+106,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
        bufp->chgBit(oldp+107,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
        bufp->chgIData(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
        bufp->chgCData(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
        bufp->chgCData(oldp+110,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+111,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                  >> 8U)),24);
        bufp->chgIData(oldp+112,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
        bufp->chgIData(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
        bufp->chgIData(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
        bufp->chgCData(oldp+115,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 8U))),4);
        bufp->chgBit(oldp+116,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
        bufp->chgBit(oldp+117,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
        bufp->chgCData(oldp+118,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
        bufp->chgCData(oldp+119,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+120,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0x19U)),7);
        bufp->chgIData(oldp+121,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
        bufp->chgIData(oldp+122,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x1fU))) 
                                   << 0xcU) | ((0xfe0U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U)) 
                                               | (0x1fU 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 7U))))),32);
        bufp->chgIData(oldp+123,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b),32);
        bufp->chgIData(oldp+124,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
        bufp->chgIData(oldp+125,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
                                                            >> 0x14U))))))),32);
        bufp->chgIData(oldp+126,(((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)
                                   ? vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex
                                   : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q))),32);
        bufp->chgBit(oldp+127,(((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                                & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x13U))));
        bufp->chgCData(oldp+128,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                        >> 0x11U))),2);
        bufp->chgBit(oldp+129,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x10U))));
        bufp->chgSData(oldp+130,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),14);
        bufp->chgSData(oldp+131,((0x3fffU & ((IData)(1U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
        bufp->chgSData(oldp+132,((0x3fffU & ((IData)(2U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
        bufp->chgSData(oldp+133,((0x3fffU & ((IData)(3U) 
                                             + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
    }
    bufp->chgBit(oldp+134,(vlSelf->tb_core__DOT__clk));
    bufp->chgIData(oldp+135,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                             [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))]),32);
    bufp->chgIData(oldp+136,(((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))
                               ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                           == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU))))
                                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                        : ((0x1eU >= 
                                            (0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xfU) 
                                                - (IData)(1U))))
                                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                           [(0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xfU) 
                                                - (IData)(1U)))]
                                            : 0U)))),32);
    bufp->chgIData(oldp+137,(((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x14U)))
                               ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                                        & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                           == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x14U))))
                                        ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                        : ((0x1eU >= 
                                            (0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U) 
                                                - (IData)(1U))))
                                            ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                           [(0x1fU 
                                             & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U) 
                                                - (IData)(1U)))]
                                            : 0U)))),32);
    bufp->chgIData(oldp+138,(((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                            >> 0x11U)))
                               ? ((0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                   ? (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)
                                   : (((- (IData)((1U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                                      >> 7U)))) 
                                       << 8U) | (0xffU 
                                                 & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)))
                               : ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                >> 0x11U)))
                                   ? ((0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                       ? (0xffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)))
                                   : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word))),32);
    bufp->chgBit(oldp+139,((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
                            [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                       >> 2U))] & (
                                                   vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                                                   [
                                                   (0x3fU 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                       >> 2U))] 
                                                   == 
                                                   (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                    >> 8U)))));
    bufp->chgIData(oldp+140,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word),32);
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
}
