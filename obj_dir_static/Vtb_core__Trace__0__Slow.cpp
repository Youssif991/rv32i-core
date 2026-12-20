// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"PRED_DYNAMIC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+5,0,"trace_fd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+6,0,"max_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+7,0,"cycle_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+8,0,"expected_stalls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"stall_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+9,0,"check_stall_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+10,0,"expected_mispredicts",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+11,0,"check_mispredicts",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+44,0,"perf_instrs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+45,0,"perf_branches",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+46,0,"perf_br_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+47,0,"perf_br_mispred",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+48,0,"perf_jumps",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+49,0,"perf_jmp_mispred",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+50,0,"retire_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+142,0,"DYNAMIC_PRED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+74,0,"if_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"if_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+75,0,"stall_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"stall_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+77,0,"bubble_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"jump_taken_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+79,0,"jump_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+143,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+80,0,"misaligned_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"exception_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"target_misaligned_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"redirect_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"redirect_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+144,0,"if_pred_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"if_pred_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+86,0,"mispredict_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+87,0,"bp_update_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"ifid_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"ifid_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+89,0,"ifid_instr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"ifid_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"ifid_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+90,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+91,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+92,0,"id_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+137,0,"id_rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+138,0,"id_rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"id_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"id_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+95,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+96,0,"wb_rd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"wb_rd_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+98,0,"idex_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"idex_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"idex_rs1_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"idex_rs2_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"idex_imm_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+58,0,"idex_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+59,0,"idex_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,0,"idex_rs1_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+61,0,"idex_rs2_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+99,0,"idex_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+100,0,"idex_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+101,0,"ex_alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"ex_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+104,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+105,0,"exmem_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"exmem_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+106,0,"exmem_fwd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,0,"memwb_wb_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"exmem_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+108,0,"exmem_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+109,0,"exmem_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"exmem_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+139,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+63,0,"memwb_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+64,0,"memwb_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+65,0,"memwb_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"memwb_mem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"memwb_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"memwb_store_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,0,"memwb_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"memwb_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("bp_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+145,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+142,0,"DYNAMIC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+74,0,"fetch_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+144,0,"pred_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"pred_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+87,0,"update_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"update_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+78,0,"update_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+79,0,"update_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+146,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+147,0,"TAG_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+111,0,"fetch_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+112,0,"fetch_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+140,0,"btb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+70,0,"upd_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+71,0,"upd_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+72,0,"upd_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+73,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("ex_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+100,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+54,0,"pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+104,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+106,0,"fwd_exmem_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,0,"fwd_memwb_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+101,0,"alu_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"store_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"jump_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+78,0,"jump_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+113,0,"rs1_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"rs2_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+114,0,"op_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+115,0,"op_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+116,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+114,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+115,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+101,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("hazard_unit_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+90,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+91,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+60,0,"idex_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+61,0,"idex_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+99,0,"idex_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+117,0,"idex_mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+110,0,"exmem_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+118,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+95,0,"memwb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+97,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+103,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+104,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+75,0,"stall_if",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"stall_id",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+77,0,"bubble_ex",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("id_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+89,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+96,0,"wb_rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"wb_rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"rs1_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+91,0,"rs2_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+92,0,"rd_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+137,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+138,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"ctrl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+119,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+120,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+121,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+122,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+123,0,"imm_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+124,0,"imm_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+125,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+126,0,"imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("regfile_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+91,0,"rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+137,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+138,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+96,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 31; ++i) {
        tracep->declBus(c+12+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+1), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("if_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"pc_sel_jump",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"pc_jump_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+144,0,"pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"instr_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+127,0,"pc_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("imem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+148,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+74,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+74,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+2,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mem_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+108,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+105,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+139,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dmem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+150,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+135,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+105,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+128,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+129,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+130,0,"is_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+139,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+151,0,"ADDR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+105,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+131,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+132,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+133,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+134,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+141,0,"raw_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+3,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("wb_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+64,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+65,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"pc_plus4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,0,"wb_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_core___024root__trace_init_top(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_top\n"); );
    // Body
    Vtb_core___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_core___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_core___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_core___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_core___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_core___024root__trace_register(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_core___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_core___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_core___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_core___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_core___024root__trace_const_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_core___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_const_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_core___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_core___024root__trace_const_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+142,(0U));
    bufp->fullIData(oldp+143,(0x40U),32);
    bufp->fullBit(oldp+144,(0U));
    bufp->fullIData(oldp+145,(0x40U),32);
    bufp->fullIData(oldp+146,(6U),32);
    bufp->fullIData(oldp+147,(0x18U),32);
    bufp->fullIData(oldp+148,(0x1000U),32);
    bufp->fullIData(oldp+149,(0xcU),32);
    bufp->fullIData(oldp+150,(0x4000U),32);
    bufp->fullIData(oldp+151,(0xeU),32);
}

VL_ATTR_COLD void Vtb_core___024root__trace_full_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_core___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_full_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_core___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_core___024root__trace_full_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+2,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+3,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+4,(vlSelf->tb_core__DOT__rst_n));
    bufp->fullIData(oldp+5,(vlSelf->tb_core__DOT__trace_fd),32);
    bufp->fullIData(oldp+6,(vlSelf->tb_core__DOT__max_cycles),32);
    bufp->fullIData(oldp+7,(vlSelf->tb_core__DOT__cycle_count),32);
    bufp->fullIData(oldp+8,(vlSelf->tb_core__DOT__expected_stalls),32);
    bufp->fullBit(oldp+9,(vlSelf->tb_core__DOT__check_stall_count));
    bufp->fullIData(oldp+10,(vlSelf->tb_core__DOT__expected_mispredicts),32);
    bufp->fullBit(oldp+11,(vlSelf->tb_core__DOT__check_mispredicts));
    bufp->fullIData(oldp+12,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
    bufp->fullIData(oldp+18,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
    bufp->fullIData(oldp+19,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
    bufp->fullIData(oldp+20,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
    bufp->fullIData(oldp+21,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
    bufp->fullIData(oldp+22,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
    bufp->fullIData(oldp+23,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
    bufp->fullIData(oldp+25,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
    bufp->fullIData(oldp+26,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
    bufp->fullIData(oldp+27,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
    bufp->fullIData(oldp+28,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
    bufp->fullIData(oldp+29,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
    bufp->fullIData(oldp+30,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
    bufp->fullIData(oldp+31,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
    bufp->fullIData(oldp+32,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
    bufp->fullIData(oldp+33,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
    bufp->fullIData(oldp+34,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
    bufp->fullIData(oldp+35,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
    bufp->fullIData(oldp+36,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
    bufp->fullIData(oldp+37,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
    bufp->fullIData(oldp+38,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
    bufp->fullIData(oldp+39,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
    bufp->fullIData(oldp+40,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
    bufp->fullIData(oldp+41,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
    bufp->fullIData(oldp+42,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
    bufp->fullIData(oldp+43,(vlSelf->tb_core__DOT__stall_count),32);
    bufp->fullIData(oldp+44,(vlSelf->tb_core__DOT__perf_instrs),32);
    bufp->fullIData(oldp+45,(vlSelf->tb_core__DOT__perf_branches),32);
    bufp->fullIData(oldp+46,(vlSelf->tb_core__DOT__perf_br_taken),32);
    bufp->fullIData(oldp+47,(vlSelf->tb_core__DOT__perf_br_mispred),32);
    bufp->fullIData(oldp+48,(vlSelf->tb_core__DOT__perf_jumps),32);
    bufp->fullIData(oldp+49,(vlSelf->tb_core__DOT__perf_jmp_mispred),32);
    bufp->fullIData(oldp+50,((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                              - (IData)(4U))),32);
    bufp->fullIData(oldp+51,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
    bufp->fullBit(oldp+52,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
    bufp->fullIData(oldp+53,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
    bufp->fullIData(oldp+54,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
    bufp->fullIData(oldp+55,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
    bufp->fullIData(oldp+56,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
    bufp->fullIData(oldp+57,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
    bufp->fullBit(oldp+58,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
    bufp->fullIData(oldp+59,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
    bufp->fullCData(oldp+60,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
    bufp->fullCData(oldp+61,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
    bufp->fullIData(oldp+62,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
    bufp->fullBit(oldp+63,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    bufp->fullIData(oldp+64,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
    bufp->fullIData(oldp+65,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
    bufp->fullIData(oldp+67,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
    bufp->fullIData(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
    bufp->fullIData(oldp+69,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
    bufp->fullCData(oldp+70,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                       >> 2U))),6);
    bufp->fullIData(oldp+71,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                              >> 8U)),24);
    bufp->fullBit(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit));
    bufp->fullIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
    bufp->fullBit(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
    bufp->fullBit(oldp+76,(vlSelf->tb_core__DOT__dut__DOT__stall_id));
    bufp->fullBit(oldp+77,(vlSelf->tb_core__DOT__dut__DOT__bubble_ex));
    bufp->fullBit(oldp+78,(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex));
    bufp->fullIData(oldp+79,(vlSelf->tb_core__DOT__dut__DOT__jump_target_ex),32);
    bufp->fullBit(oldp+80,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                            & ((IData)((0U != (0x180000U 
                                               & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                               & ((IData)(((0x20000U 
                                            == (0x60000U 
                                                & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                           & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)) 
                                  | (IData)(((0x40000U 
                                              == (0x60000U 
                                                  & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) 
                                             & (0U 
                                                != 
                                                (3U 
                                                 & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))))));
    bufp->fullBit(oldp+81,(vlSelf->tb_core__DOT__dut__DOT__exception_ex));
    bufp->fullBit(oldp+82,(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex));
    bufp->fullBit(oldp+83,(vlSelf->tb_core__DOT__dut__DOT__redirect_ex));
    bufp->fullIData(oldp+84,(vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex),32);
    bufp->fullIData(oldp+85,(((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)),32);
    bufp->fullBit(oldp+86,(vlSelf->tb_core__DOT__dut__DOT__mispredict_ex));
    bufp->fullBit(oldp+87,(vlSelf->tb_core__DOT__dut__DOT__bp_update_en));
    bufp->fullBit(oldp+88,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
    bufp->fullIData(oldp+89,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
    bufp->fullCData(oldp+90,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+91,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+92,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 7U))),5);
    bufp->fullIData(oldp+93,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
    bufp->fullIData(oldp+94,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
    bufp->fullCData(oldp+95,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
    bufp->fullIData(oldp+96,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
    bufp->fullBit(oldp+97,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
    bufp->fullBit(oldp+98,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
    bufp->fullCData(oldp+99,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
    bufp->fullIData(oldp+100,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
    bufp->fullIData(oldp+101,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
    bufp->fullIData(oldp+102,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
    bufp->fullCData(oldp+103,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
    bufp->fullCData(oldp+104,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
    bufp->fullIData(oldp+105,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
    bufp->fullIData(oldp+106,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
    bufp->fullIData(oldp+107,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
    bufp->fullBit(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    bufp->fullIData(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
    bufp->fullCData(oldp+110,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
    bufp->fullCData(oldp+111,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))),6);
    bufp->fullIData(oldp+112,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)),24);
    bufp->fullIData(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
    bufp->fullIData(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
    bufp->fullIData(oldp+115,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
    bufp->fullCData(oldp+116,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                       >> 8U))),4);
    bufp->fullBit(oldp+117,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
    bufp->fullBit(oldp+118,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
    bufp->fullCData(oldp+119,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
    bufp->fullCData(oldp+120,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+121,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 0x19U)),7);
    bufp->fullIData(oldp+122,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
    bufp->fullIData(oldp+123,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 7U))))),32);
    bufp->fullIData(oldp+124,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b),32);
    bufp->fullIData(oldp+125,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
    bufp->fullIData(oldp+126,((((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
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
    bufp->fullIData(oldp+127,(((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)
                                ? vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex
                                : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q))),32);
    bufp->fullBit(oldp+128,(((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                             & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                >> 0x13U))));
    bufp->fullCData(oldp+129,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                     >> 0x11U))),2);
    bufp->fullBit(oldp+130,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x10U))));
    bufp->fullSData(oldp+131,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),14);
    bufp->fullSData(oldp+132,((0x3fffU & ((IData)(1U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
    bufp->fullSData(oldp+133,((0x3fffU & ((IData)(2U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
    bufp->fullSData(oldp+134,((0x3fffU & ((IData)(3U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
    bufp->fullBit(oldp+135,(vlSelf->tb_core__DOT__clk));
    bufp->fullIData(oldp+136,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
                              [(0xfffU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                          >> 2U))]),32);
    bufp->fullIData(oldp+137,(((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xfU)))
                                ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                                         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                            == (0x1fU 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xfU))))
                                         ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                         : ((0x1eU 
                                             >= (0x1fU 
                                                 & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xfU) 
                                                    - (IData)(1U))))
                                             ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                            [(0x1fU 
                                              & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU) 
                                                 - (IData)(1U)))]
                                             : 0U)))),32);
    bufp->fullIData(oldp+138,(((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U)))
                                ? 0U : (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                                         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                            == (0x1fU 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U))))
                                         ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                                         : ((0x1eU 
                                             >= (0x1fU 
                                                 & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x14U) 
                                                    - (IData)(1U))))
                                             ? vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
                                            [(0x1fU 
                                              & ((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x14U) 
                                                 - (IData)(1U)))]
                                             : 0U)))),32);
    bufp->fullIData(oldp+139,(((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                             >> 0x11U)))
                                ? ((0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                    ? (0xffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)
                                    : (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                                       >> 7U)))) 
                                        << 8U) | (0xffU 
                                                  & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)))
                                : ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                 >> 0x11U)))
                                    ? ((0x10000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                        ? (0xffffU 
                                           & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                                           >> 0xfU)))) 
                                            << 0x10U) 
                                           | (0xffffU 
                                              & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word)))
                                    : vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word))),32);
    bufp->fullBit(oldp+140,((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
                             [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))] & 
                             (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                              [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))] == 
                              (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)))));
    bufp->fullIData(oldp+141,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word),32);
}
