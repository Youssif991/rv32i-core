// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1024,0,"PRED_DYNAMIC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+1025,0,"CACHE_ENABLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+37,0,"trace_fd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+38,0,"max_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+39,0,"cycle_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+40,0,"expected_stalls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+255,0,"stall_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+41,0,"check_stall_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+42,0,"expected_mispredicts",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+43,0,"check_mispredicts",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+256,0,"perf_instrs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+257,0,"perf_branches",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+258,0,"perf_br_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+259,0,"perf_br_mispred",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+260,0,"perf_jumps",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+261,0,"perf_jmp_mispred",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+262,0,"icache_stall_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+263,0,"dcache_stall_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+264,0,"itlb_accesses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+265,0,"dtlb_accesses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+606,0,"retire_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1024,0,"DYNAMIC_PRED",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+1025,0,"CACHE_ENABLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+607,0,"icache_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+608,0,"dcache_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+610,0,"if_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+611,0,"if_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+612,0,"stall_if",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+613,0,"stall_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"bubble_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+615,0,"jump_taken_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+616,0,"jump_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1026,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+617,0,"misaligned_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+618,0,"exception_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+619,0,"target_misaligned_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+621,0,"redirect_target_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1027,0,"if_pred_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+622,0,"if_pred_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+623,0,"mispredict_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+624,0,"bp_update_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+625,0,"ifid_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+626,0,"ifid_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+627,0,"ifid_instr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+628,0,"ifid_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+629,0,"ifid_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+630,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+632,0,"id_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1014,0,"id_rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1015,0,"id_rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+633,0,"id_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+634,0,"id_ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+635,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+636,0,"wb_rd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+637,0,"wb_rd_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+639,0,"idex_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+640,0,"idex_rs1_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+641,0,"idex_rs2_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+642,0,"idex_imm_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+643,0,"idex_pred_taken_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+644,0,"idex_pred_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+645,0,"idex_rs1_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+646,0,"idex_rs2_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+647,0,"idex_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+648,0,"idex_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+649,0,"ex_alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+650,0,"ex_store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+651,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+652,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+653,0,"exmem_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+654,0,"exmem_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+655,0,"exmem_fwd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+636,0,"memwb_wb_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+656,0,"exmem_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+657,0,"exmem_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+658,0,"exmem_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+659,0,"exmem_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+660,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+661,0,"memwb_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+662,0,"memwb_ctrl_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+663,0,"memwb_alu_result_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+664,0,"memwb_mem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+665,0,"memwb_pc4_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+266,0,"memwb_store_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+267,0,"memwb_store_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+635,0,"memwb_rd_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("bp_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1028,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1024,0,"DYNAMIC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+610,0,"fetch_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1027,0,"pred_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+622,0,"pred_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+624,0,"update_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+639,0,"update_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+615,0,"update_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+616,0,"update_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1029,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1030,0,"TAG_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+666,0,"fetch_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+667,0,"fetch_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+1020,0,"btb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+668,0,"upd_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+669,0,"upd_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+670,0,"upd_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+268,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("control_sva_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1026,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1031,0,"MAX_MISS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1028,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1029,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+612,0,"stall_if",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+639,0,"idex_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+642,0,"idex_imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+671,0,"is_branch",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+672,0,"is_jump",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+673,0,"branch_funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+674,0,"is_jalr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+643,0,"idex_pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+644,0,"idex_pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+675,0,"rs1_fwd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+650,0,"rs2_fwd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+615,0,"jump_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+616,0,"jump_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+621,0,"redirect_target_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+618,0,"exception_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+619,0,"target_misaligned_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+610,0,"if_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+676,0,"is_ecall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+677,0,"illegal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+678,0,"mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+679,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+680,0,"mem_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+649,0,"ex_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+657,0,"exmem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+681,0,"exmem_ctrl_zero",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+682,0,"idex_ctrl_zero",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1027,0,"if_pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+624,0,"bp_update_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+622,0,"bp_pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+668,0,"bht_idx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+670,0,"bht_hit",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+683,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+684,0,"redirect_stall_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+685,0,"redirect_any_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+686,0,"redirect_target_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+687,0,"hold_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+688,0,"if_pc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+689,0,"redirect_adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+690,0,"exc_adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+691,0,"seq_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+617,0,"ex_mis",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+692,0,"ctl_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+693,0,"mp_dir_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+694,0,"mp_dir_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+695,0,"mp_tgt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+696,0,"eq_ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+697,0,"lt_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+698,0,"lt_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+699,0,"br_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+619,0,"tgt_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+700,0,"no_trap_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+701,0,"trap_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+702,0,"trap_adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+269,0,"trap_wait_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+703,0,"old_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+704,0,"idx_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+705,0,"en_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+706,0,"taken_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+707,0,"hit_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+708,0,"bht_changed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+271,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1026,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("ex_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+648,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+639,0,"pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+640,0,"rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+641,0,"rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+642,0,"imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+651,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+652,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+655,0,"fwd_exmem_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+636,0,"fwd_memwb_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+649,0,"alu_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+650,0,"store_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+616,0,"jump_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+615,0,"jump_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+675,0,"rs1_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+650,0,"rs2_fwd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+709,0,"op_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+710,0,"op_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("alu_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+711,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+709,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+710,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+649,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("hazard_sva_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+630,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+678,0,"idex_mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+647,0,"idex_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+612,0,"stall_if",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+613,0,"stall_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"bubble_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+607,0,"icache_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+608,0,"dcache_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+682,0,"idex_ctrl_zero",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+657,0,"exmem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+712,0,"exmem_is_load",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+610,0,"if_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+621,0,"redirect_target_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+626,0,"ifid_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+627,0,"ifid_instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+639,0,"idex_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+654,0,"exmem_pc4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+713,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+714,0,"stall_adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+715,0,"stall_hold_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+716,0,"collide_rel_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+717,0,"pipe_stall_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+718,0,"ifid_pc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+719,0,"ifid_instr_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+720,0,"idex_pc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+721,0,"tgt_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+722,0,"ifid_valid_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+723,0,"load_use_hazard",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("hazard_unit_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+630,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+645,0,"idex_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+646,0,"idex_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+647,0,"idex_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+724,0,"idex_mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+659,0,"exmem_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+725,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+635,0,"memwb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+726,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+651,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+652,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+612,0,"stall_if",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+613,0,"stall_id",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"bubble_ex",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("id_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+627,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+635,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+636,0,"wb_rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+637,0,"wb_rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+630,0,"rs1_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"rs2_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+632,0,"rd_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1014,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1015,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+633,0,"imm",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+634,0,"ctrl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+727,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+728,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+729,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+730,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+731,0,"imm_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+732,0,"imm_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+733,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+734,0,"imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("regfile_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+630,0,"rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1014,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1015,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+635,0,"rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+636,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+637,0,"rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 31; ++i) {
        tracep->declBus(c+44+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+1), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+19,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("if_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1025,0,"CACHE_ENABLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+612,0,"stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+608,0,"dcache_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"pc_sel_jump",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+621,0,"pc_jump_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1027,0,"pred_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+622,0,"pred_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+610,0,"pc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+611,0,"instr_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+607,0,"icache_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+610,0,"pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+735,0,"pc_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+736,0,"fetch_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+737,0,"itlb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+738,0,"if_paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("itlb_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBit(c+739,0,"icache_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+611,0,"icache_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+740,0,"icache_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+272,0,"imem_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"imem_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+274,0,"imem_req_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+275,0,"imem_req_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1021,0,"imem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("icache_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+274,0,"imem_addr_mux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+741,0,"itlb_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("imem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1032,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+274,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1021,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1033,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+274,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+20,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mem_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1025,0,"CACHE_ENABLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+657,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+656,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+653,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+658,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+660,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+608,0,"dcache_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+742,0,"mem_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+276,0,"dmem_done_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+277,0,"dmem_rdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+743,0,"dmem_active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+744,0,"dtlb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+745,0,"dtlb_paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dtlb_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBit(c+746,0,"dcache_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+747,0,"dcache_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+748,0,"dcache_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+749,0,"dmem_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+750,0,"dmem_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+751,0,"dmem_req_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+752,0,"dmem_req_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1016,0,"dmem_rdata_raw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dcache_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+751,0,"dmem_addr_mux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+752,0,"dmem_wdata_mux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+753,0,"dmem_we_mux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1034,0,"dmem_size_mux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1035,0,"dmem_uns_mux",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+754,0,"dcache_rdata_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+754,0,"current_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+755,0,"dtlb_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("dmem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1036,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+751,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+752,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+753,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1034,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1035,0,"is_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1016,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1037,0,"ADDR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+751,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+756,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+757,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+758,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+759,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+1016,0,"raw_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+21,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_branch_coverage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1026,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1028,0,"SMALL_OFFSET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+699,0,"branch_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+673,0,"branch_funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+675,0,"branch_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+650,0,"branch_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+615,0,"branch_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+616,0,"branch_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+642,0,"branch_imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+620,0,"redirect",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+621,0,"redirect_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+760,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+761,0,"is_beq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+762,0,"is_bne",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+763,0,"is_blt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+764,0,"is_bge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"is_bltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"is_bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+767,0,"eq_ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+768,0,"slt_ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+769,0,"sgt_ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+770,0,"ult_ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+771,0,"ugt_ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+772,0,"differ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+773,0,"off_pos",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+774,0,"off_neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+775,0,"off_small_pos",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+776,0,"off_small_neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+777,0,"target_aligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+778,0,"br_redirect_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+451,0,"FC_BR_01_beq_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+452,0,"FC_BR_02_bne_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+453,0,"FC_BR_03_blt_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+454,0,"FC_BR_04_bge_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+455,0,"FC_BR_05_bltu_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+456,0,"FC_BR_06_bgeu_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+457,0,"FC_BR_07_beq_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+458,0,"FC_BR_08_beq_not_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+459,0,"FC_BR_09_bne_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+460,0,"FC_BR_10_bne_not_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+461,0,"FC_BR_11_blt_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+462,0,"FC_BR_12_blt_not_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+463,0,"FC_BR_13_bge_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+464,0,"FC_BR_14_bge_not_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+465,0,"FC_BR_15_bltu_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+466,0,"FC_BR_16_bltu_not_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+467,0,"FC_BR_17_bgeu_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+468,0,"FC_BR_18_bgeu_not_taken_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+469,0,"FC_BR_19_equal_operands_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+470,0,"FC_BR_20_signed_a_lt_b_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+471,0,"FC_BR_21_signed_a_gt_b_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+472,0,"FC_BR_22_unsigned_a_lt_b_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+473,0,"FC_BR_23_unsigned_a_gt_b_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+474,0,"FC_BR_24_signed_unsigned_differ_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+475,0,"FC_BR_24a_differ_blt_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+476,0,"FC_BR_24b_differ_bge_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+477,0,"FC_BR_24c_differ_bltu_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+478,0,"FC_BR_24d_differ_bgeu_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+479,0,"FC_BR_19a_equal_beq_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+480,0,"FC_BR_19b_equal_bne_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+481,0,"FC_BR_19c_equal_blt_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+482,0,"FC_BR_19d_equal_bge_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+483,0,"FC_BR_19e_equal_bltu_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+484,0,"FC_BR_19f_equal_bgeu_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+485,0,"FC_BR_25_small_positive_offset_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+486,0,"FC_BR_26_small_negative_offset_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+487,0,"FC_BR_27_max_positive_offset_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+488,0,"FC_BR_28_min_negative_offset_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+489,0,"FC_BR_29_forward_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+490,0,"FC_BR_30_backward_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+491,0,"FC_BR_31_taken_redirects_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+492,0,"FC_BR_32_not_taken_no_redirect_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+493,0,"FC_BR_33_taken_target_aligned_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+494,0,"FC_BR_34_taken_target_misaligned_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+495,0,"FC_BR_35_misaligned_target_to_trap_vector_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+496,0,"FC_BR_36_ifid_flushed_after_redirect_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+497,0,"FC_BR_36b_idex_flushed_after_redirect_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+498,0,"FC_BR_DIAG_not_taken_misaligned_target_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_forwarding_sva", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+645,0,"idex_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+646,0,"idex_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+640,0,"idex_rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+641,0,"idex_rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+657,0,"exmem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+779,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+712,0,"exmem_is_load",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+659,0,"exmem_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+655,0,"exmem_fwd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+661,0,"memwb_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+780,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+635,0,"memwb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+636,0,"memwb_wb_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+651,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+652,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+675,0,"ex_rs1_fwd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+650,0,"ex_rs2_fwd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+618,0,"exception_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"bubble_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+679,0,"idex_is_store",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+658,0,"exmem_store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+653,0,"exmem_alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+654,0,"exmem_pc4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+781,0,"exmem_is_jump",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+637,0,"wb_rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+635,0,"wb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+630,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+636,0,"wb_rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+711,0,"alu_op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+782,0,"opa_is_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+783,0,"opb_is_imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+639,0,"idex_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+642,0,"idex_imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+649,0,"ex_alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+784,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+785,0,"store_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+786,0,"byp_a_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+787,0,"byp_b_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+788,0,"rs2_fwd_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+789,0,"wb_data_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+790,0,"exmem_match_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+791,0,"exmem_match_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+792,0,"memwb_match_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+793,0,"memwb_match_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("u_functional_coverage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+648,0,"idex_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+645,0,"idex_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+646,0,"idex_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+657,0,"exmem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+779,0,"exmem_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+659,0,"exmem_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+661,0,"memwb_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+780,0,"memwb_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+635,0,"memwb_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+651,0,"fwd_a_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+652,0,"fwd_b_sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+794,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+795,0,"uses_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+796,0,"uses_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+797,0,"exmem_hit_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+798,0,"exmem_hit_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+799,0,"memwb_hit_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+800,0,"memwb_hit_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+801,0,"dep_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+802,0,"dep_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+803,0,"x0_producer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+499,0,"FC_FWD_01_exmem_to_a_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+500,0,"FC_FWD_02_exmem_to_b_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+501,0,"FC_FWD_03_memwb_to_a_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+502,0,"FC_FWD_04_memwb_to_b_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+503,0,"FC_FWD_05a_exmem_priority_a_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+504,0,"FC_FWD_05b_exmem_priority_b_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+505,0,"FC_FWD_06_no_dependency_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+506,0,"FC_FWD_06b_rs2_unused_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+507,0,"FC_FWD_06c_rs1_unused_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+508,0,"FC_FWD_06d_no_operands_used_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+509,0,"FC_FWD_06e_spurious_match_rs2_unused_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+510,0,"FC_FWD_06f_spurious_match_rs1_unused_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+511,0,"FC_FWD_07a_x0_rs1_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+512,0,"FC_FWD_07b_x0_rs2_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+513,0,"FC_FWD_07c_x0_rs1_with_x0_producer_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+514,0,"FC_FWD_07d_x0_rs2_with_x0_producer_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+515,0,"FC_FWD_08a_both_from_exmem_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+516,0,"FC_FWD_08b_both_from_memwb_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+517,0,"FC_FWD_08c_a_exmem_b_memwb_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+518,0,"FC_FWD_08d_a_memwb_b_exmem_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_hazard_coverage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+626,0,"ifid_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+634,0,"id_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+630,0,"id_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"id_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+639,0,"idex_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+648,0,"idex_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+647,0,"idex_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+612,0,"stall_if",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+613,0,"stall_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"bubble_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+724,0,"ld_in_ex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+804,0,"rd_nz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+805,0,"match1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+806,0,"match2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+807,0,"uses1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+808,0,"uses2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+809,0,"dep1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+810,0,"dep2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+811,0,"real_hz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+812,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+813,0,"stall_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+278,0,"stall_q2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+814,0,"bubble_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+815,0,"dep1_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+816,0,"dep1_q2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+817,0,"dep2_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+818,0,"dep2_q2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+279,0,"ifid_pc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+819,0,"resumed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+519,0,"FC_HZD_01_dep_rs1_only_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+520,0,"FC_HZD_02_dep_rs2_only_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+521,0,"FC_HZD_03_dep_both_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+522,0,"FC_HZD_04a_load_in_ex_independent_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+523,0,"FC_HZD_04b_no_load_in_ex_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+524,0,"FC_HZD_05_if_stall_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+525,0,"FC_HZD_06_id_stall_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+526,0,"FC_HZD_07_ex_bubble_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+527,0,"FC_HZD_08_all_three_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+528,0,"FC_HZD_09_load_dest_x0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+529,0,"FC_HZD_10a_invalid_idex_no_stall_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+530,0,"FC_HZD_11a_invalid_ifid_no_stall_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+531,0,"FC_HZD_12_alu_dependency_no_stall_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+532,0,"FC_HZD_13_stall_released_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+533,0,"FC_HZD_14_bubble_inserted_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+534,0,"FC_HZD_15_pipeline_resumes_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+535,0,"FC_HZD_16a_false_positive_rs2_field_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+536,0,"FC_HZD_16b_false_positive_rs1_field_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+537,0,"FC_HZD_17_stall_with_redirect_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+538,0,"FC_HZD_X1a_rs1_only_response_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+539,0,"FC_HZD_X1b_rs2_only_response_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+540,0,"FC_HZD_X1c_both_response_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+541,0,"FC_HZD_X2a_rs1_only_recovery_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+542,0,"FC_HZD_X2b_rs2_only_recovery_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+543,0,"FC_HZD_X2c_both_recovery_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_instruction_coverage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+627,0,"ifid_instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"bubble_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+618,0,"exception_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+648,0,"idex_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+709,0,"op_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+710,0,"op_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+649,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+820,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+821,0,"issue",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+822,0,"insn_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+823,0,"cat",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+632,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+630,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+824,0,"has_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+825,0,"reads_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+826,0,"reads_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+730,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+731,0,"imm_s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+733,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+734,0,"imm_j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+827,0,"is_shift_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+828,0,"imm_grp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+829,0,"imm_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+830,0,"imm_cls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+831,0,"u_grp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+832,0,"u_cls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+833,0,"sh_grp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+834,0,"sh_cls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+835,0,"ex_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+836,0,"alu_used",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+837,0,"a31",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+838,0,"b31",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+839,0,"r31",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+840,0,"eq_ab",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+841,0,"a_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+842,0,"b_zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+843,0,"shamt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declQuad(c+844,0,"add33",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->pushPrefix("cat_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 10; ++i) {
        tracep->declBus(c+75+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("rd_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+85+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("rs1_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+117+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("rs2_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+149+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("imm_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+181,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+182,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+183,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+184,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+185,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+186,0,"[5]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+187,0,"[6]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+188,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+189,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+190,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+191,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+192,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+193,0,"[5]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+194,0,"[6]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+195,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+196,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+197,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+198,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+199,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+200,0,"[5]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+201,0,"[6]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+202,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+203,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+204,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+205,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+206,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+207,0,"[5]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+208,0,"[6]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+209,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+210,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+211,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+212,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+213,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+214,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+215,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+216,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+217,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+218,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("sh_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+219,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+220,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+221,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+222,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+223,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+225,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+226,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+227,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+228,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+229,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+230,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("alu_hits", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+231,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+232,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+233,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+234,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+235,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+236,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+237,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+238,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+239,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+240,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[5]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+241,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+242,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[6]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+243,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+244,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[7]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+245,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+246,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[8]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+247,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+248,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[9]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+249,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+250,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[10]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+251,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+252,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[11]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+253,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+254,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->declBus(c+544,0,"FC_INS_REG_rs1_eq_rs2_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+545,0,"FC_INS_REG_rd_eq_rs1_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+546,0,"FC_INS_REG_rd_eq_rs2_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+547,0,"FC_INS_REG_rd_eq_rs1_eq_rs2_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+548,0,"FC_INS_REG_rs1_is_x0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+549,0,"FC_INS_REG_rs2_is_x0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+550,0,"FC_INS_REG_nop_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+551,0,"FC_INS_REG_jal_call_ra_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+552,0,"FC_INS_REG_jalr_ret_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+553,0,"FC_INS_X_rd_x0_R_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+554,0,"FC_INS_X_rd_x0_I_ALU_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+555,0,"FC_INS_X_rd_x0_LOAD_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+556,0,"FC_INS_X_rd_x0_JALR_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+557,0,"FC_INS_X_rd_x0_U_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+558,0,"FC_INS_X_rd_x0_J_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+559,0,"FC_INS_X_rd_eq_rs1_R_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+560,0,"FC_INS_X_rd_eq_rs1_I_ALU_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+561,0,"FC_INS_X_rd_eq_rs1_LOAD_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+562,0,"FC_INS_X_rd_eq_rs1_JALR_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+563,0,"FC_INS_IMM_jal_forward_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+564,0,"FC_INS_IMM_jal_backward_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+565,0,"FC_INS_DIAG_shift_nonstd_funct7_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+566,0,"FC_ALU_ADD_ovf_pos_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+567,0,"FC_ALU_ADD_ovf_neg_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+568,0,"FC_ALU_ADD_carry_out_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+569,0,"FC_ALU_ADD_zero_result_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+570,0,"FC_ALU_SUB_ovf_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+571,0,"FC_ALU_SUB_borrow_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+572,0,"FC_ALU_SUB_equal_operands_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+573,0,"FC_ALU_SLT_result1_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+574,0,"FC_ALU_SLT_result0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+575,0,"FC_ALU_SLT_equal_operands_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+576,0,"FC_ALU_SLT_sign_differs_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+577,0,"FC_ALU_SLTU_result1_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+578,0,"FC_ALU_SLTU_result0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+579,0,"FC_ALU_SLTU_equal_operands_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+580,0,"FC_ALU_SLTU_sign_differs_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+581,0,"FC_ALU_SLL_shamt0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+582,0,"FC_ALU_SLL_shamt31_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+583,0,"FC_ALU_SLL_shamt_other_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+584,0,"FC_ALU_SRL_shamt0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+585,0,"FC_ALU_SRL_shamt31_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+586,0,"FC_ALU_SRL_msb_set_shifted_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+587,0,"FC_ALU_SRA_shamt0_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+588,0,"FC_ALU_SRA_shamt31_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+589,0,"FC_ALU_SRA_negative_shifted_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+590,0,"FC_ALU_SRA_positive_shifted_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+591,0,"FC_ALU_AND_zero_result_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+592,0,"FC_ALU_AND_all_ones_result_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+593,0,"FC_ALU_AND_equal_operands_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+594,0,"FC_ALU_OR_zero_result_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+595,0,"FC_ALU_OR_all_ones_result_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+596,0,"FC_ALU_OR_equal_operands_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+597,0,"FC_ALU_XOR_zero_result_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+598,0,"FC_ALU_XOR_all_ones_result_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+599,0,"FC_ALU_XOR_one_operand_zero_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+600,0,"FC_ALU_AUIPC_pc_operand_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+22,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk10", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+23,0,"o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk11", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+24,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk12", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk13", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+2,0,"ce",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk14", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+3,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk15", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+4,0,"ie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk16", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+5,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk17", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+6,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk18", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+7,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk19", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+8,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk20", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+9,0,"c",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+25,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk21", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+10,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk22", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+11,0,"c",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk23", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+12,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk24", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+13,0,"c",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk25", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+14,0,"o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk26", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+15,0,"ae",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("unnamedblk27", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+16,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+26,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+27,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+28,0,"c",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+29,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk7", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+30,0,"c",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk8", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+31,0,"g",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk9", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+32,0,"c",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_memory_coverage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1026,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1038,0,"DMEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"ex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+648,0,"ex_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+649,0,"ex_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+618,0,"exception_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+621,0,"redirect_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+657,0,"mem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+656,0,"mem_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+653,0,"mem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+658,0,"mem_store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+661,0,"wb_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+662,0,"wb_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+635,0,"wb_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+664,0,"wb_mem_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1039,0,"NBINS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+846,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+847,0,"ex_raw_mem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+848,0,"ex_is_byte",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+849,0,"ex_is_half",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+850,0,"ex_is_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+851,0,"ex_half_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+852,0,"ex_word_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+853,0,"ex_misaligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+724,0,"ex_raw_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+854,0,"ex_raw_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+855,0,"ex_is_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+856,0,"ex_is_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+857,0,"ex_is_mem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+858,0,"ex_half_aligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+859,0,"ex_word_aligned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+860,0,"wb_is_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+861,0,"wb_is_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+862,0,"wb_is_byte",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+863,0,"wb_is_half",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+864,0,"hit_ev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 43,1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+280,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+281,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+17,0,"bins_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+18,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_memory_sva", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1026,0,"TRAP_VECTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1038,0,"DMEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1031,0,"MAX_MISS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+648,0,"idex_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+649,0,"ex_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+618,0,"exception_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+621,0,"redirect_target_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+657,0,"exmem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+656,0,"exmem_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+653,0,"exmem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+658,0,"exmem_store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+654,0,"exmem_pc4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+660,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+753,0,"dmem_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+661,0,"memwb_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+662,0,"memwb_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+663,0,"memwb_alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+664,0,"memwb_mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+665,0,"memwb_pc4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+636,0,"memwb_wb_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+637,0,"wb_rd_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+607,0,"icache_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+608,0,"dcache_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+627,0,"ifid_instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1022,0,"imem_word",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1037,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+866,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+617,0,"ex_mis",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+867,0,"ex_mis_adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+742,0,"mem_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+860,0,"wb_ld",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+868,0,"ld_commit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+869,0,"st_commit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+870,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+871,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+872,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+873,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBit(c+874,0,"store_commit_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1017,0,"raw_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1018,0,"expected_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+875,0,"adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+876,0,"exmem_valid_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+877,0,"exmem_pc4_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+878,0,"exmem_ctrl_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+879,0,"retire_ev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+282,0,"ic_run_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+283,0,"dc_run_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+880,0,"mem_commit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+284,0,"wr_since_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+881,0,"wr_total",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+882,0,"wbase_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBit(c+1023,0,"word_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+33,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_pipeline_sva", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1040,0,"W_IFID",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1041,0,"W_IDEX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1042,0,"W_EXMEM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1043,0,"W_MEMWB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+625,0,"ifid_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"idex_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+657,0,"exmem_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+661,0,"memwb_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+620,0,"redirect_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+618,0,"exception_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+648,0,"idex_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+656,0,"exmem_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+662,0,"memwb_ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBit(c+614,0,"bubble_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+753,0,"dmem_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+637,0,"rf_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+610,0,"if_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+627,0,"ifid_instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+626,0,"ifid_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+639,0,"idex_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+654,0,"exmem_pc4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+645,0,"idex_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+646,0,"idex_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+647,0,"idex_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+613,0,"stall_id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+615,0,"jump_taken_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+623,0,"mispredict_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+619,0,"target_misaligned_ex",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+883,0,"ifid_pack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 97,0);
    tracep->declArray(c+887,0,"idex_pack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 198,0);
    tracep->declArray(c+894,0,"exmem_pack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 123,0);
    tracep->declArray(c+898,0,"memwb_pack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 219,0);
    tracep->declBus(c+630,0,"rf_rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,0,"rf_rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+635,0,"rf_rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1014,0,"rf_rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1015,0,"rf_rs2_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+609,0,"pipe_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+905,0,"ifid_valid_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+906,0,"bubble_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+907,0,"out_of_reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+908,0,"stall_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+909,0,"redirect_adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+910,0,"exc_adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+911,0,"ifid_pack_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 97,0);
    tracep->declArray(c+915,0,"idex_pack_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 198,0);
    tracep->declArray(c+922,0,"exmem_pack_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 123,0);
    tracep->declArray(c+926,0,"memwb_pack_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 219,0);
    tracep->declBus(c+933,0,"if_pc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+934,0,"ifid_pc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+935,0,"idex_pc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+936,0,"idex_valid_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+937,0,"exc_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+938,0,"adv_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+939,0,"ifid_load_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+940,0,"idex_load_q1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+601,0,"seen_edge_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("wb_stage_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+662,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+663,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+664,0,"mem_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+665,0,"pc_plus4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+636,0,"wb_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+285,0,"ic_h",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+286,0,"ic_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+287,0,"dc_h",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+288,0,"dc_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+289,0,"tot_h",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+290,0,"tot_m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+291,0,"it_acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+292,0,"it_miss",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+293,0,"dt_acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+294,0,"dt_miss",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1044,0,"NUM_SETS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1044,0,"BLOCK_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1045,0,"ASSOC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+739,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1027,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+738,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1046,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1034,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+611,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+740,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+272,0,"mem_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"mem_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+274,0,"mem_req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+275,0,"mem_req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1021,0,"mem_resp_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1035,0,"mem_resp_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1047,0,"WORDS_PER_LINE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1047,0,"LINE_OFF_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1048,0,"WORD_OFF_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1047,0,"INDEX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1030,0,"TAG_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1049,0,"LAST_BEAT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("valid_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBit(c+295+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("tag_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+311+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 23,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+327,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+328,0,"miss_tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+329,0,"miss_index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+330,0,"refill_beat_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+331,0,"just_refilled_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+332,0,"hit_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+333,0,"miss_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+941,0,"req_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+942,0,"req_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+943,0,"req_word_off",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+944,0,"req_byte_off",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+945,0,"req_word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+946,0,"cache_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+947,0,"cached_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+947,0,"hit_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+948,0,"merged_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+334,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+335,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1044,0,"NUM_SETS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1044,0,"BLOCK_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1045,0,"ASSOC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+746,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+949,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+745,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+658,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+950,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+747,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+748,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+749,0,"mem_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+750,0,"mem_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+751,0,"mem_req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+752,0,"mem_req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1016,0,"mem_resp_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1035,0,"mem_resp_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1047,0,"WORDS_PER_LINE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1047,0,"LINE_OFF_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1048,0,"WORD_OFF_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1047,0,"INDEX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1030,0,"TAG_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1049,0,"LAST_BEAT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("valid_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBit(c+336+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("tag_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+352+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 23,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+368,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+369,0,"miss_tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+370,0,"miss_index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+371,0,"refill_beat_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+372,0,"just_refilled_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+373,0,"hit_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+374,0,"miss_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+951,0,"req_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBus(c+952,0,"req_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+953,0,"req_word_off",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+954,0,"req_byte_off",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+955,0,"req_word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+956,0,"cache_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+957,0,"cached_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+958,0,"hit_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+959,0,"merged_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+375,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+376,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1050,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1033,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+736,0,"lookup_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+610,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+737,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+738,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1027,0,"refill_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1051,0,"refill_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+1051,0,"refill_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+1052,0,"VPN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1053,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1053,0,"WALK_LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1048,0,"WALK_CNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1028,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1029,0,"PT_IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("valid_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+960+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("vpn_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+968+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+377+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("perm_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+385+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("lru_age_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+393+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+401,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+402,0,"miss_vpn_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+403,0,"walk_cnt_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+404,0,"just_refilled_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+405,0,"hit_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+406,0,"miss_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+407,0,"evict_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+976,0,"req_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+977,0,"req_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBit(c+978,0,"hit_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+979,0,"hit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+980,0,"hit_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+981,0,"tlb_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+982,0,"victim_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+983,0,"refill_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+408,0,"pte_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+409,0,"pte_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+410,0,"pte_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+411,0,"pte_perm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+984,0,"lru_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+985,0,"lru_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+986,0,"lru_old_age",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+34,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1054,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1054,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1054,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+412,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+413,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk7", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+602,0,"n_match",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk8", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+603,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0(Vtb_core___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_init_sub__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1050,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1033,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1019,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+743,0,"lookup_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+653,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+744,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+745,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1027,0,"refill_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1051,0,"refill_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+1051,0,"refill_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+1052,0,"VPN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1053,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1053,0,"WALK_LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1048,0,"WALK_CNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1028,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1029,0,"PT_IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("valid_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+987+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("vpn_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+995+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+414+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("perm_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+422+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("lru_age_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+430+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+438,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+439,0,"miss_vpn_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+440,0,"walk_cnt_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+441,0,"just_refilled_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+442,0,"hit_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+443,0,"miss_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+444,0,"evict_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1003,0,"req_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+1004,0,"req_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBit(c+1005,0,"hit_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1006,0,"hit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+1007,0,"hit_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+1008,0,"tlb_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1009,0,"victim_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+1010,0,"refill_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+445,0,"pte_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+446,0,"pte_ok",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+447,0,"pte_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+448,0,"pte_perm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+1011,0,"lru_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1012,0,"lru_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+1013,0,"lru_old_age",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+35,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1054,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1054,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1054,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+449,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+450,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk7", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+604,0,"n_match",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk8", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+605,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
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
    bufp->fullBit(oldp+1024,(0U));
    bufp->fullBit(oldp+1025,(1U));
    bufp->fullIData(oldp+1026,(0x40U),32);
    bufp->fullBit(oldp+1027,(0U));
    bufp->fullIData(oldp+1028,(0x40U),32);
    bufp->fullIData(oldp+1029,(6U),32);
    bufp->fullIData(oldp+1030,(0x18U),32);
    bufp->fullIData(oldp+1031,(9U),32);
    bufp->fullIData(oldp+1032,(0x1000U),32);
    bufp->fullIData(oldp+1033,(0xcU),32);
    bufp->fullCData(oldp+1034,(2U),2);
    bufp->fullBit(oldp+1035,(1U));
    bufp->fullIData(oldp+1036,(0x4000U),32);
    bufp->fullIData(oldp+1037,(0xeU),32);
    bufp->fullIData(oldp+1038,(0x4000U),32);
    bufp->fullIData(oldp+1039,(0x2bU),32);
    bufp->fullIData(oldp+1040,(0x62U),32);
    bufp->fullIData(oldp+1041,(0xc7U),32);
    bufp->fullIData(oldp+1042,(0x7cU),32);
    bufp->fullIData(oldp+1043,(0xdcU),32);
    bufp->fullIData(oldp+1044,(0x10U),32);
    bufp->fullIData(oldp+1045,(1U),32);
    bufp->fullIData(oldp+1046,(0U),32);
    bufp->fullIData(oldp+1047,(4U),32);
    bufp->fullIData(oldp+1048,(2U),32);
    bufp->fullCData(oldp+1049,(3U),2);
    bufp->fullIData(oldp+1050,(8U),32);
    bufp->fullIData(oldp+1051,(0U),20);
    bufp->fullIData(oldp+1052,(0x14U),32);
    bufp->fullIData(oldp+1053,(3U),32);
    bufp->fullIData(oldp+1054,(8U),32);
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
    bufp->fullIData(oldp+1,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__k),32);
    bufp->fullIData(oldp+2,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__unnamedblk13__DOT__ce),32);
    bufp->fullIData(oldp+3,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__k),32);
    bufp->fullIData(oldp+4,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__unnamedblk15__DOT__ie),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk16__DOT__k),32);
    bufp->fullIData(oldp+6,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk17__DOT__k),32);
    bufp->fullIData(oldp+7,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk18__DOT__k),32);
    bufp->fullIData(oldp+8,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__g),32);
    bufp->fullIData(oldp+9,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__unnamedblk20__DOT__c),32);
    bufp->fullIData(oldp+10,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__g),32);
    bufp->fullIData(oldp+11,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__unnamedblk22__DOT__c),32);
    bufp->fullIData(oldp+12,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__g),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__unnamedblk24__DOT__c),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__o),32);
    bufp->fullCData(oldp+15,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__ae),4);
    bufp->fullIData(oldp+16,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__unnamedblk27__DOT__s),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit),32);
    bufp->fullIData(oldp+18,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+19,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+20,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+21,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+22,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk1__DOT__k),32);
    bufp->fullIData(oldp+23,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__o),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__unnamedblk11__DOT__s),32);
    bufp->fullIData(oldp+25,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk2__DOT__k),32);
    bufp->fullIData(oldp+26,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk3__DOT__k),32);
    bufp->fullIData(oldp+27,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__g),32);
    bufp->fullIData(oldp+28,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__unnamedblk5__DOT__c),32);
    bufp->fullIData(oldp+29,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__g),32);
    bufp->fullIData(oldp+30,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__unnamedblk7__DOT__c),32);
    bufp->fullIData(oldp+31,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__g),32);
    bufp->fullIData(oldp+32,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__unnamedblk9__DOT__c),32);
    bufp->fullIData(oldp+33,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+34,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk1__DOT__p),32);
    bufp->fullIData(oldp+35,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk1__DOT__p),32);
    bufp->fullBit(oldp+36,(vlSelf->tb_core__DOT__rst_n));
    bufp->fullIData(oldp+37,(vlSelf->tb_core__DOT__trace_fd),32);
    bufp->fullIData(oldp+38,(vlSelf->tb_core__DOT__max_cycles),32);
    bufp->fullIData(oldp+39,(vlSelf->tb_core__DOT__cycle_count),32);
    bufp->fullIData(oldp+40,(vlSelf->tb_core__DOT__expected_stalls),32);
    bufp->fullBit(oldp+41,(vlSelf->tb_core__DOT__check_stall_count));
    bufp->fullIData(oldp+42,(vlSelf->tb_core__DOT__expected_mispredicts),32);
    bufp->fullBit(oldp+43,(vlSelf->tb_core__DOT__check_mispredicts));
    bufp->fullIData(oldp+44,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
    bufp->fullIData(oldp+45,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
    bufp->fullIData(oldp+46,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
    bufp->fullIData(oldp+47,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
    bufp->fullIData(oldp+48,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
    bufp->fullIData(oldp+49,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
    bufp->fullIData(oldp+50,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
    bufp->fullIData(oldp+51,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
    bufp->fullIData(oldp+52,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
    bufp->fullIData(oldp+53,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
    bufp->fullIData(oldp+54,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
    bufp->fullIData(oldp+55,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
    bufp->fullIData(oldp+56,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
    bufp->fullIData(oldp+57,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
    bufp->fullIData(oldp+58,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
    bufp->fullIData(oldp+59,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
    bufp->fullIData(oldp+60,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
    bufp->fullIData(oldp+61,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
    bufp->fullIData(oldp+62,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
    bufp->fullIData(oldp+63,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
    bufp->fullIData(oldp+64,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
    bufp->fullIData(oldp+65,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
    bufp->fullIData(oldp+67,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
    bufp->fullIData(oldp+68,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
    bufp->fullIData(oldp+69,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
    bufp->fullIData(oldp+70,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
    bufp->fullIData(oldp+71,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
    bufp->fullIData(oldp+72,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
    bufp->fullIData(oldp+73,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
    bufp->fullIData(oldp+74,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
    bufp->fullIData(oldp+75,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[0]),32);
    bufp->fullIData(oldp+76,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[1]),32);
    bufp->fullIData(oldp+77,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[2]),32);
    bufp->fullIData(oldp+78,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[3]),32);
    bufp->fullIData(oldp+79,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[4]),32);
    bufp->fullIData(oldp+80,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[5]),32);
    bufp->fullIData(oldp+81,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[6]),32);
    bufp->fullIData(oldp+82,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[7]),32);
    bufp->fullIData(oldp+83,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[8]),32);
    bufp->fullIData(oldp+84,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[9]),32);
    bufp->fullIData(oldp+85,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0]),32);
    bufp->fullIData(oldp+86,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[1]),32);
    bufp->fullIData(oldp+87,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[2]),32);
    bufp->fullIData(oldp+88,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[3]),32);
    bufp->fullIData(oldp+89,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[4]),32);
    bufp->fullIData(oldp+90,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[5]),32);
    bufp->fullIData(oldp+91,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[6]),32);
    bufp->fullIData(oldp+92,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[7]),32);
    bufp->fullIData(oldp+93,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[8]),32);
    bufp->fullIData(oldp+94,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[9]),32);
    bufp->fullIData(oldp+95,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[10]),32);
    bufp->fullIData(oldp+96,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[11]),32);
    bufp->fullIData(oldp+97,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[12]),32);
    bufp->fullIData(oldp+98,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[13]),32);
    bufp->fullIData(oldp+99,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[14]),32);
    bufp->fullIData(oldp+100,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[15]),32);
    bufp->fullIData(oldp+101,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[16]),32);
    bufp->fullIData(oldp+102,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[17]),32);
    bufp->fullIData(oldp+103,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[18]),32);
    bufp->fullIData(oldp+104,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[19]),32);
    bufp->fullIData(oldp+105,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[20]),32);
    bufp->fullIData(oldp+106,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[21]),32);
    bufp->fullIData(oldp+107,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[22]),32);
    bufp->fullIData(oldp+108,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[23]),32);
    bufp->fullIData(oldp+109,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[24]),32);
    bufp->fullIData(oldp+110,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[25]),32);
    bufp->fullIData(oldp+111,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[26]),32);
    bufp->fullIData(oldp+112,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[27]),32);
    bufp->fullIData(oldp+113,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[28]),32);
    bufp->fullIData(oldp+114,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[29]),32);
    bufp->fullIData(oldp+115,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[30]),32);
    bufp->fullIData(oldp+116,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[31]),32);
    bufp->fullIData(oldp+117,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0]),32);
    bufp->fullIData(oldp+118,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[1]),32);
    bufp->fullIData(oldp+119,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[2]),32);
    bufp->fullIData(oldp+120,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[3]),32);
    bufp->fullIData(oldp+121,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[4]),32);
    bufp->fullIData(oldp+122,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[5]),32);
    bufp->fullIData(oldp+123,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[6]),32);
    bufp->fullIData(oldp+124,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[7]),32);
    bufp->fullIData(oldp+125,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[8]),32);
    bufp->fullIData(oldp+126,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[9]),32);
    bufp->fullIData(oldp+127,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[10]),32);
    bufp->fullIData(oldp+128,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[11]),32);
    bufp->fullIData(oldp+129,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[12]),32);
    bufp->fullIData(oldp+130,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[13]),32);
    bufp->fullIData(oldp+131,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[14]),32);
    bufp->fullIData(oldp+132,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[15]),32);
    bufp->fullIData(oldp+133,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[16]),32);
    bufp->fullIData(oldp+134,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[17]),32);
    bufp->fullIData(oldp+135,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[18]),32);
    bufp->fullIData(oldp+136,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[19]),32);
    bufp->fullIData(oldp+137,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[20]),32);
    bufp->fullIData(oldp+138,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[21]),32);
    bufp->fullIData(oldp+139,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[22]),32);
    bufp->fullIData(oldp+140,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[23]),32);
    bufp->fullIData(oldp+141,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[24]),32);
    bufp->fullIData(oldp+142,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[25]),32);
    bufp->fullIData(oldp+143,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[26]),32);
    bufp->fullIData(oldp+144,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[27]),32);
    bufp->fullIData(oldp+145,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[28]),32);
    bufp->fullIData(oldp+146,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[29]),32);
    bufp->fullIData(oldp+147,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[30]),32);
    bufp->fullIData(oldp+148,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[31]),32);
    bufp->fullIData(oldp+149,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0]),32);
    bufp->fullIData(oldp+150,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[1]),32);
    bufp->fullIData(oldp+151,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[2]),32);
    bufp->fullIData(oldp+152,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[3]),32);
    bufp->fullIData(oldp+153,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[4]),32);
    bufp->fullIData(oldp+154,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[5]),32);
    bufp->fullIData(oldp+155,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[6]),32);
    bufp->fullIData(oldp+156,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[7]),32);
    bufp->fullIData(oldp+157,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[8]),32);
    bufp->fullIData(oldp+158,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[9]),32);
    bufp->fullIData(oldp+159,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[10]),32);
    bufp->fullIData(oldp+160,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[11]),32);
    bufp->fullIData(oldp+161,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[12]),32);
    bufp->fullIData(oldp+162,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[13]),32);
    bufp->fullIData(oldp+163,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[14]),32);
    bufp->fullIData(oldp+164,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[15]),32);
    bufp->fullIData(oldp+165,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[16]),32);
    bufp->fullIData(oldp+166,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[17]),32);
    bufp->fullIData(oldp+167,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[18]),32);
    bufp->fullIData(oldp+168,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[19]),32);
    bufp->fullIData(oldp+169,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[20]),32);
    bufp->fullIData(oldp+170,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[21]),32);
    bufp->fullIData(oldp+171,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[22]),32);
    bufp->fullIData(oldp+172,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[23]),32);
    bufp->fullIData(oldp+173,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[24]),32);
    bufp->fullIData(oldp+174,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[25]),32);
    bufp->fullIData(oldp+175,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[26]),32);
    bufp->fullIData(oldp+176,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[27]),32);
    bufp->fullIData(oldp+177,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[28]),32);
    bufp->fullIData(oldp+178,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[29]),32);
    bufp->fullIData(oldp+179,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[30]),32);
    bufp->fullIData(oldp+180,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[31]),32);
    bufp->fullIData(oldp+181,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [0U][0U]),32);
    bufp->fullIData(oldp+182,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [0U][1U]),32);
    bufp->fullIData(oldp+183,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [0U][2U]),32);
    bufp->fullIData(oldp+184,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [0U][3U]),32);
    bufp->fullIData(oldp+185,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [0U][4U]),32);
    bufp->fullIData(oldp+186,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [0U][5U]),32);
    bufp->fullIData(oldp+187,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [0U][6U]),32);
    bufp->fullIData(oldp+188,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [1U][0U]),32);
    bufp->fullIData(oldp+189,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [1U][1U]),32);
    bufp->fullIData(oldp+190,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [1U][2U]),32);
    bufp->fullIData(oldp+191,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [1U][3U]),32);
    bufp->fullIData(oldp+192,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [1U][4U]),32);
    bufp->fullIData(oldp+193,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [1U][5U]),32);
    bufp->fullIData(oldp+194,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [1U][6U]),32);
    bufp->fullIData(oldp+195,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [2U][0U]),32);
    bufp->fullIData(oldp+196,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [2U][1U]),32);
    bufp->fullIData(oldp+197,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [2U][2U]),32);
    bufp->fullIData(oldp+198,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [2U][3U]),32);
    bufp->fullIData(oldp+199,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [2U][4U]),32);
    bufp->fullIData(oldp+200,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [2U][5U]),32);
    bufp->fullIData(oldp+201,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [2U][6U]),32);
    bufp->fullIData(oldp+202,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [3U][0U]),32);
    bufp->fullIData(oldp+203,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [3U][1U]),32);
    bufp->fullIData(oldp+204,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [3U][2U]),32);
    bufp->fullIData(oldp+205,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [3U][3U]),32);
    bufp->fullIData(oldp+206,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [3U][4U]),32);
    bufp->fullIData(oldp+207,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [3U][5U]),32);
    bufp->fullIData(oldp+208,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                              [3U][6U]),32);
    bufp->fullIData(oldp+209,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [0U][0U]),32);
    bufp->fullIData(oldp+210,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [0U][1U]),32);
    bufp->fullIData(oldp+211,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [0U][2U]),32);
    bufp->fullIData(oldp+212,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [0U][3U]),32);
    bufp->fullIData(oldp+213,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [0U][4U]),32);
    bufp->fullIData(oldp+214,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [1U][0U]),32);
    bufp->fullIData(oldp+215,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [1U][1U]),32);
    bufp->fullIData(oldp+216,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [1U][2U]),32);
    bufp->fullIData(oldp+217,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [1U][3U]),32);
    bufp->fullIData(oldp+218,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                              [1U][4U]),32);
    bufp->fullIData(oldp+219,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [0U][0U]),32);
    bufp->fullIData(oldp+220,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [0U][1U]),32);
    bufp->fullIData(oldp+221,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [0U][2U]),32);
    bufp->fullIData(oldp+222,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [0U][3U]),32);
    bufp->fullIData(oldp+223,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [1U][0U]),32);
    bufp->fullIData(oldp+224,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [1U][1U]),32);
    bufp->fullIData(oldp+225,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [1U][2U]),32);
    bufp->fullIData(oldp+226,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [1U][3U]),32);
    bufp->fullIData(oldp+227,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [2U][0U]),32);
    bufp->fullIData(oldp+228,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [2U][1U]),32);
    bufp->fullIData(oldp+229,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [2U][2U]),32);
    bufp->fullIData(oldp+230,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                              [2U][3U]),32);
    bufp->fullIData(oldp+231,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [0U][0U]),32);
    bufp->fullIData(oldp+232,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [0U][1U]),32);
    bufp->fullIData(oldp+233,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [1U][0U]),32);
    bufp->fullIData(oldp+234,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [1U][1U]),32);
    bufp->fullIData(oldp+235,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [2U][0U]),32);
    bufp->fullIData(oldp+236,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [2U][1U]),32);
    bufp->fullIData(oldp+237,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [3U][0U]),32);
    bufp->fullIData(oldp+238,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [3U][1U]),32);
    bufp->fullIData(oldp+239,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [4U][0U]),32);
    bufp->fullIData(oldp+240,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [4U][1U]),32);
    bufp->fullIData(oldp+241,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [5U][0U]),32);
    bufp->fullIData(oldp+242,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [5U][1U]),32);
    bufp->fullIData(oldp+243,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [6U][0U]),32);
    bufp->fullIData(oldp+244,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [6U][1U]),32);
    bufp->fullIData(oldp+245,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [7U][0U]),32);
    bufp->fullIData(oldp+246,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [7U][1U]),32);
    bufp->fullIData(oldp+247,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [8U][0U]),32);
    bufp->fullIData(oldp+248,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [8U][1U]),32);
    bufp->fullIData(oldp+249,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [9U][0U]),32);
    bufp->fullIData(oldp+250,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [9U][1U]),32);
    bufp->fullIData(oldp+251,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [0xaU][0U]),32);
    bufp->fullIData(oldp+252,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [0xaU][1U]),32);
    bufp->fullIData(oldp+253,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [0xbU][0U]),32);
    bufp->fullIData(oldp+254,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
                              [0xbU][1U]),32);
    bufp->fullIData(oldp+255,(vlSelf->tb_core__DOT__stall_count),32);
    bufp->fullIData(oldp+256,(vlSelf->tb_core__DOT__perf_instrs),32);
    bufp->fullIData(oldp+257,(vlSelf->tb_core__DOT__perf_branches),32);
    bufp->fullIData(oldp+258,(vlSelf->tb_core__DOT__perf_br_taken),32);
    bufp->fullIData(oldp+259,(vlSelf->tb_core__DOT__perf_br_mispred),32);
    bufp->fullIData(oldp+260,(vlSelf->tb_core__DOT__perf_jumps),32);
    bufp->fullIData(oldp+261,(vlSelf->tb_core__DOT__perf_jmp_mispred),32);
    bufp->fullIData(oldp+262,(vlSelf->tb_core__DOT__icache_stall_cycles),32);
    bufp->fullIData(oldp+263,(vlSelf->tb_core__DOT__dcache_stall_cycles),32);
    bufp->fullIData(oldp+264,(vlSelf->tb_core__DOT__itlb_accesses),32);
    bufp->fullIData(oldp+265,(vlSelf->tb_core__DOT__dtlb_accesses),32);
    bufp->fullIData(oldp+266,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
    bufp->fullIData(oldp+267,(vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q),32);
    bufp->fullIData(oldp+268,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullCData(oldp+269,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q),8);
    bufp->fullIData(oldp+270,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+271,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+272,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_valid));
    bufp->fullBit(oldp+273,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_we));
    bufp->fullIData(oldp+274,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_addr),32);
    bufp->fullIData(oldp+275,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.mem_req_wdata),32);
    bufp->fullBit(oldp+276,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_done_q));
    bufp->fullIData(oldp+277,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_rdata_q),32);
    bufp->fullBit(oldp+278,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q2));
    bufp->fullIData(oldp+279,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__ifid_pc_q1),32);
    bufp->fullIData(oldp+280,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+281,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk2__DOT__i),32);
    bufp->fullCData(oldp+282,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q),8);
    bufp->fullCData(oldp+283,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q),8);
    bufp->fullCData(oldp+284,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_since_q),2);
    bufp->fullIData(oldp+285,(vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_h),32);
    bufp->fullIData(oldp+286,(vlSelf->tb_core__DOT__unnamedblk1__DOT__ic_m),32);
    bufp->fullIData(oldp+287,(vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_h),32);
    bufp->fullIData(oldp+288,(vlSelf->tb_core__DOT__unnamedblk1__DOT__dc_m),32);
    bufp->fullIData(oldp+289,(vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_h),32);
    bufp->fullIData(oldp+290,(vlSelf->tb_core__DOT__unnamedblk1__DOT__tot_m),32);
    bufp->fullIData(oldp+291,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_acc),32);
    bufp->fullIData(oldp+292,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__it_miss),32);
    bufp->fullIData(oldp+293,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_acc),32);
    bufp->fullIData(oldp+294,(vlSelf->tb_core__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dt_miss),32);
    bufp->fullBit(oldp+295,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[0]));
    bufp->fullBit(oldp+296,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[1]));
    bufp->fullBit(oldp+297,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[2]));
    bufp->fullBit(oldp+298,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[3]));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[4]));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[5]));
    bufp->fullBit(oldp+301,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[6]));
    bufp->fullBit(oldp+302,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[7]));
    bufp->fullBit(oldp+303,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[8]));
    bufp->fullBit(oldp+304,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[9]));
    bufp->fullBit(oldp+305,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[10]));
    bufp->fullBit(oldp+306,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[11]));
    bufp->fullBit(oldp+307,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[12]));
    bufp->fullBit(oldp+308,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[13]));
    bufp->fullBit(oldp+309,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[14]));
    bufp->fullBit(oldp+310,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__valid_q[15]));
    bufp->fullIData(oldp+311,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[0]),24);
    bufp->fullIData(oldp+312,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[1]),24);
    bufp->fullIData(oldp+313,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[2]),24);
    bufp->fullIData(oldp+314,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[3]),24);
    bufp->fullIData(oldp+315,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[4]),24);
    bufp->fullIData(oldp+316,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[5]),24);
    bufp->fullIData(oldp+317,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[6]),24);
    bufp->fullIData(oldp+318,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[7]),24);
    bufp->fullIData(oldp+319,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[8]),24);
    bufp->fullIData(oldp+320,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[9]),24);
    bufp->fullIData(oldp+321,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[10]),24);
    bufp->fullIData(oldp+322,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[11]),24);
    bufp->fullIData(oldp+323,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[12]),24);
    bufp->fullIData(oldp+324,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[13]),24);
    bufp->fullIData(oldp+325,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[14]),24);
    bufp->fullIData(oldp+326,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__tag_q[15]),24);
    bufp->fullBit(oldp+327,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__state_q));
    bufp->fullIData(oldp+328,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__miss_tag_q),24);
    bufp->fullCData(oldp+329,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__miss_index_q),4);
    bufp->fullCData(oldp+330,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__refill_beat_q),2);
    bufp->fullBit(oldp+331,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__just_refilled_q));
    bufp->fullIData(oldp+332,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.hit_count_q),32);
    bufp->fullIData(oldp+333,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.miss_count_q),32);
    bufp->fullIData(oldp+334,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__unnamedblk1__DOT__s),32);
    bufp->fullIData(oldp+335,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__unnamedblk1__DOT__unnamedblk2__DOT__w),32);
    bufp->fullBit(oldp+336,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[0]));
    bufp->fullBit(oldp+337,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[1]));
    bufp->fullBit(oldp+338,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[2]));
    bufp->fullBit(oldp+339,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[3]));
    bufp->fullBit(oldp+340,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[4]));
    bufp->fullBit(oldp+341,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[5]));
    bufp->fullBit(oldp+342,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[6]));
    bufp->fullBit(oldp+343,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[7]));
    bufp->fullBit(oldp+344,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[8]));
    bufp->fullBit(oldp+345,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[9]));
    bufp->fullBit(oldp+346,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[10]));
    bufp->fullBit(oldp+347,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[11]));
    bufp->fullBit(oldp+348,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[12]));
    bufp->fullBit(oldp+349,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[13]));
    bufp->fullBit(oldp+350,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[14]));
    bufp->fullBit(oldp+351,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__valid_q[15]));
    bufp->fullIData(oldp+352,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[0]),24);
    bufp->fullIData(oldp+353,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[1]),24);
    bufp->fullIData(oldp+354,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[2]),24);
    bufp->fullIData(oldp+355,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[3]),24);
    bufp->fullIData(oldp+356,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[4]),24);
    bufp->fullIData(oldp+357,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[5]),24);
    bufp->fullIData(oldp+358,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[6]),24);
    bufp->fullIData(oldp+359,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[7]),24);
    bufp->fullIData(oldp+360,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[8]),24);
    bufp->fullIData(oldp+361,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[9]),24);
    bufp->fullIData(oldp+362,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[10]),24);
    bufp->fullIData(oldp+363,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[11]),24);
    bufp->fullIData(oldp+364,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[12]),24);
    bufp->fullIData(oldp+365,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[13]),24);
    bufp->fullIData(oldp+366,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[14]),24);
    bufp->fullIData(oldp+367,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__tag_q[15]),24);
    bufp->fullBit(oldp+368,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__state_q));
    bufp->fullIData(oldp+369,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__miss_tag_q),24);
    bufp->fullCData(oldp+370,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__miss_index_q),4);
    bufp->fullCData(oldp+371,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__refill_beat_q),2);
    bufp->fullBit(oldp+372,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__just_refilled_q));
    bufp->fullIData(oldp+373,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.hit_count_q),32);
    bufp->fullIData(oldp+374,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.miss_count_q),32);
    bufp->fullIData(oldp+375,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__unnamedblk1__DOT__s),32);
    bufp->fullIData(oldp+376,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__unnamedblk1__DOT__unnamedblk2__DOT__w),32);
    bufp->fullIData(oldp+377,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[0]),20);
    bufp->fullIData(oldp+378,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[1]),20);
    bufp->fullIData(oldp+379,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[2]),20);
    bufp->fullIData(oldp+380,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[3]),20);
    bufp->fullIData(oldp+381,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[4]),20);
    bufp->fullIData(oldp+382,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[5]),20);
    bufp->fullIData(oldp+383,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[6]),20);
    bufp->fullIData(oldp+384,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__ppn_q[7]),20);
    bufp->fullCData(oldp+385,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[0]),3);
    bufp->fullCData(oldp+386,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[1]),3);
    bufp->fullCData(oldp+387,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[2]),3);
    bufp->fullCData(oldp+388,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[3]),3);
    bufp->fullCData(oldp+389,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[4]),3);
    bufp->fullCData(oldp+390,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[5]),3);
    bufp->fullCData(oldp+391,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[6]),3);
    bufp->fullCData(oldp+392,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__perm_q[7]),3);
    bufp->fullCData(oldp+393,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[0]),3);
    bufp->fullCData(oldp+394,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[1]),3);
    bufp->fullCData(oldp+395,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[2]),3);
    bufp->fullCData(oldp+396,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[3]),3);
    bufp->fullCData(oldp+397,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[4]),3);
    bufp->fullCData(oldp+398,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[5]),3);
    bufp->fullCData(oldp+399,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[6]),3);
    bufp->fullCData(oldp+400,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_age_q[7]),3);
    bufp->fullCData(oldp+401,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__state_q),2);
    bufp->fullIData(oldp+402,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__miss_vpn_q),20);
    bufp->fullCData(oldp+403,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__walk_cnt_q),2);
    bufp->fullBit(oldp+404,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__just_refilled_q));
    bufp->fullIData(oldp+405,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_count_q),32);
    bufp->fullIData(oldp+406,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.miss_count_q),32);
    bufp->fullIData(oldp+407,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.evict_count_q),32);
    bufp->fullIData(oldp+408,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_word),32);
    bufp->fullBit(oldp+409,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_ok));
    bufp->fullIData(oldp+410,((vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_word 
                               >> 0xcU)),20);
    bufp->fullCData(oldp+411,((7U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__pte_word 
                                     >> 1U))),3);
    bufp->fullIData(oldp+412,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+413,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk6__DOT__i),32);
    bufp->fullIData(oldp+414,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[0]),20);
    bufp->fullIData(oldp+415,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[1]),20);
    bufp->fullIData(oldp+416,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[2]),20);
    bufp->fullIData(oldp+417,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[3]),20);
    bufp->fullIData(oldp+418,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[4]),20);
    bufp->fullIData(oldp+419,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[5]),20);
    bufp->fullIData(oldp+420,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[6]),20);
    bufp->fullIData(oldp+421,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__ppn_q[7]),20);
    bufp->fullCData(oldp+422,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[0]),3);
    bufp->fullCData(oldp+423,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[1]),3);
    bufp->fullCData(oldp+424,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[2]),3);
    bufp->fullCData(oldp+425,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[3]),3);
    bufp->fullCData(oldp+426,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[4]),3);
    bufp->fullCData(oldp+427,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[5]),3);
    bufp->fullCData(oldp+428,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[6]),3);
    bufp->fullCData(oldp+429,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__perm_q[7]),3);
    bufp->fullCData(oldp+430,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[0]),3);
    bufp->fullCData(oldp+431,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[1]),3);
    bufp->fullCData(oldp+432,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[2]),3);
    bufp->fullCData(oldp+433,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[3]),3);
    bufp->fullCData(oldp+434,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[4]),3);
    bufp->fullCData(oldp+435,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[5]),3);
    bufp->fullCData(oldp+436,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[6]),3);
    bufp->fullCData(oldp+437,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_age_q[7]),3);
    bufp->fullCData(oldp+438,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__state_q),2);
    bufp->fullIData(oldp+439,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__miss_vpn_q),20);
    bufp->fullCData(oldp+440,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__walk_cnt_q),2);
    bufp->fullBit(oldp+441,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__just_refilled_q));
    bufp->fullIData(oldp+442,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_count_q),32);
    bufp->fullIData(oldp+443,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.miss_count_q),32);
    bufp->fullIData(oldp+444,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.evict_count_q),32);
    bufp->fullIData(oldp+445,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_word),32);
    bufp->fullBit(oldp+446,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_ok));
    bufp->fullIData(oldp+447,((vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_word 
                               >> 0xcU)),20);
    bufp->fullCData(oldp+448,((7U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__pte_word 
                                     >> 1U))),3);
    bufp->fullIData(oldp+449,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+450,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk6__DOT__i),32);
    bufp->fullIData(oldp+451,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits),32);
    bufp->fullIData(oldp+452,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits),32);
    bufp->fullIData(oldp+453,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits),32);
    bufp->fullIData(oldp+454,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits),32);
    bufp->fullIData(oldp+455,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits),32);
    bufp->fullIData(oldp+456,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits),32);
    bufp->fullIData(oldp+457,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits),32);
    bufp->fullIData(oldp+458,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits),32);
    bufp->fullIData(oldp+459,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits),32);
    bufp->fullIData(oldp+460,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits),32);
    bufp->fullIData(oldp+461,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits),32);
    bufp->fullIData(oldp+462,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits),32);
    bufp->fullIData(oldp+463,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits),32);
    bufp->fullIData(oldp+464,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits),32);
    bufp->fullIData(oldp+465,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits),32);
    bufp->fullIData(oldp+466,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits),32);
    bufp->fullIData(oldp+467,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits),32);
    bufp->fullIData(oldp+468,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits),32);
    bufp->fullIData(oldp+469,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits),32);
    bufp->fullIData(oldp+470,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits),32);
    bufp->fullIData(oldp+471,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits),32);
    bufp->fullIData(oldp+472,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits),32);
    bufp->fullIData(oldp+473,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits),32);
    bufp->fullIData(oldp+474,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits),32);
    bufp->fullIData(oldp+475,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits),32);
    bufp->fullIData(oldp+476,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits),32);
    bufp->fullIData(oldp+477,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits),32);
    bufp->fullIData(oldp+478,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits),32);
    bufp->fullIData(oldp+479,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits),32);
    bufp->fullIData(oldp+480,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits),32);
    bufp->fullIData(oldp+481,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits),32);
    bufp->fullIData(oldp+482,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits),32);
    bufp->fullIData(oldp+483,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits),32);
    bufp->fullIData(oldp+484,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits),32);
    bufp->fullIData(oldp+485,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits),32);
    bufp->fullIData(oldp+486,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits),32);
    bufp->fullIData(oldp+487,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits),32);
    bufp->fullIData(oldp+488,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits),32);
    bufp->fullIData(oldp+489,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits),32);
    bufp->fullIData(oldp+490,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits),32);
    bufp->fullIData(oldp+491,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits),32);
    bufp->fullIData(oldp+492,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits),32);
    bufp->fullIData(oldp+493,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits),32);
    bufp->fullIData(oldp+494,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits),32);
    bufp->fullIData(oldp+495,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits),32);
    bufp->fullIData(oldp+496,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits),32);
    bufp->fullIData(oldp+497,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits),32);
    bufp->fullIData(oldp+498,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits),32);
    bufp->fullIData(oldp+499,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits),32);
    bufp->fullIData(oldp+500,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits),32);
    bufp->fullIData(oldp+501,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits),32);
    bufp->fullIData(oldp+502,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits),32);
    bufp->fullIData(oldp+503,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits),32);
    bufp->fullIData(oldp+504,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits),32);
    bufp->fullIData(oldp+505,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits),32);
    bufp->fullIData(oldp+506,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits),32);
    bufp->fullIData(oldp+507,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits),32);
    bufp->fullIData(oldp+508,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits),32);
    bufp->fullIData(oldp+509,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits),32);
    bufp->fullIData(oldp+510,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits),32);
    bufp->fullIData(oldp+511,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits),32);
    bufp->fullIData(oldp+512,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits),32);
    bufp->fullIData(oldp+513,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits),32);
    bufp->fullIData(oldp+514,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits),32);
    bufp->fullIData(oldp+515,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits),32);
    bufp->fullIData(oldp+516,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits),32);
    bufp->fullIData(oldp+517,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits),32);
    bufp->fullIData(oldp+518,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits),32);
    bufp->fullIData(oldp+519,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits),32);
    bufp->fullIData(oldp+520,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits),32);
    bufp->fullIData(oldp+521,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits),32);
    bufp->fullIData(oldp+522,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits),32);
    bufp->fullIData(oldp+523,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits),32);
    bufp->fullIData(oldp+524,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits),32);
    bufp->fullIData(oldp+525,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits),32);
    bufp->fullIData(oldp+526,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits),32);
    bufp->fullIData(oldp+527,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits),32);
    bufp->fullIData(oldp+528,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits),32);
    bufp->fullIData(oldp+529,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits),32);
    bufp->fullIData(oldp+530,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits),32);
    bufp->fullIData(oldp+531,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits),32);
    bufp->fullIData(oldp+532,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits),32);
    bufp->fullIData(oldp+533,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits),32);
    bufp->fullIData(oldp+534,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits),32);
    bufp->fullIData(oldp+535,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits),32);
    bufp->fullIData(oldp+536,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits),32);
    bufp->fullIData(oldp+537,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits),32);
    bufp->fullIData(oldp+538,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits),32);
    bufp->fullIData(oldp+539,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits),32);
    bufp->fullIData(oldp+540,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits),32);
    bufp->fullIData(oldp+541,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits),32);
    bufp->fullIData(oldp+542,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits),32);
    bufp->fullIData(oldp+543,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits),32);
    bufp->fullIData(oldp+544,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits),32);
    bufp->fullIData(oldp+545,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits),32);
    bufp->fullIData(oldp+546,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits),32);
    bufp->fullIData(oldp+547,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits),32);
    bufp->fullIData(oldp+548,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits),32);
    bufp->fullIData(oldp+549,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits),32);
    bufp->fullIData(oldp+550,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits),32);
    bufp->fullIData(oldp+551,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits),32);
    bufp->fullIData(oldp+552,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits),32);
    bufp->fullIData(oldp+553,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits),32);
    bufp->fullIData(oldp+554,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits),32);
    bufp->fullIData(oldp+555,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits),32);
    bufp->fullIData(oldp+556,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits),32);
    bufp->fullIData(oldp+557,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits),32);
    bufp->fullIData(oldp+558,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits),32);
    bufp->fullIData(oldp+559,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits),32);
    bufp->fullIData(oldp+560,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits),32);
    bufp->fullIData(oldp+561,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits),32);
    bufp->fullIData(oldp+562,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits),32);
    bufp->fullIData(oldp+563,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits),32);
    bufp->fullIData(oldp+564,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits),32);
    bufp->fullIData(oldp+565,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits),32);
    bufp->fullIData(oldp+566,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits),32);
    bufp->fullIData(oldp+567,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits),32);
    bufp->fullIData(oldp+568,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits),32);
    bufp->fullIData(oldp+569,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits),32);
    bufp->fullIData(oldp+570,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits),32);
    bufp->fullIData(oldp+571,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits),32);
    bufp->fullIData(oldp+572,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits),32);
    bufp->fullIData(oldp+573,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits),32);
    bufp->fullIData(oldp+574,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits),32);
    bufp->fullIData(oldp+575,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits),32);
    bufp->fullIData(oldp+576,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits),32);
    bufp->fullIData(oldp+577,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits),32);
    bufp->fullIData(oldp+578,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits),32);
    bufp->fullIData(oldp+579,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits),32);
    bufp->fullIData(oldp+580,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits),32);
    bufp->fullIData(oldp+581,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits),32);
    bufp->fullIData(oldp+582,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits),32);
    bufp->fullIData(oldp+583,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits),32);
    bufp->fullIData(oldp+584,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits),32);
    bufp->fullIData(oldp+585,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits),32);
    bufp->fullIData(oldp+586,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits),32);
    bufp->fullIData(oldp+587,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits),32);
    bufp->fullIData(oldp+588,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits),32);
    bufp->fullIData(oldp+589,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits),32);
    bufp->fullIData(oldp+590,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits),32);
    bufp->fullIData(oldp+591,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits),32);
    bufp->fullIData(oldp+592,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits),32);
    bufp->fullIData(oldp+593,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits),32);
    bufp->fullIData(oldp+594,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits),32);
    bufp->fullIData(oldp+595,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits),32);
    bufp->fullIData(oldp+596,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits),32);
    bufp->fullIData(oldp+597,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits),32);
    bufp->fullIData(oldp+598,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits),32);
    bufp->fullIData(oldp+599,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits),32);
    bufp->fullIData(oldp+600,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits),32);
    bufp->fullBit(oldp+601,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q));
    bufp->fullIData(oldp+602,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk7__DOT__n_match),32);
    bufp->fullIData(oldp+603,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__unnamedblk7__DOT__unnamedblk8__DOT__i),32);
    bufp->fullIData(oldp+604,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk7__DOT__n_match),32);
    bufp->fullIData(oldp+605,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__unnamedblk7__DOT__unnamedblk8__DOT__i),32);
    bufp->fullIData(oldp+606,((vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q 
                               - (IData)(4U))),32);
    bufp->fullBit(oldp+607,(vlSelf->tb_core__DOT__dut__DOT__icache_stall));
    bufp->fullBit(oldp+608,(vlSelf->tb_core__DOT__dut__DOT__dcache_stall));
    bufp->fullBit(oldp+609,(vlSelf->tb_core__DOT__dut__DOT__pipe_stall));
    bufp->fullIData(oldp+610,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
    bufp->fullIData(oldp+611,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_rdata),32);
    bufp->fullBit(oldp+612,(vlSelf->tb_core__DOT__dut__DOT__stall_if));
    bufp->fullBit(oldp+613,(vlSelf->tb_core__DOT__dut__DOT__stall_id));
    bufp->fullBit(oldp+614,(vlSelf->tb_core__DOT__dut__DOT__bubble_ex));
    bufp->fullBit(oldp+615,(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex));
    bufp->fullIData(oldp+616,(vlSelf->tb_core__DOT__dut__DOT__jump_target_ex),32);
    bufp->fullBit(oldp+617,(vlSelf->tb_core__DOT__dut__DOT__misaligned_ex));
    bufp->fullBit(oldp+618,(vlSelf->tb_core__DOT__dut__DOT__exception_ex));
    bufp->fullBit(oldp+619,(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex));
    bufp->fullBit(oldp+620,(vlSelf->tb_core__DOT__dut__DOT__redirect_ex));
    bufp->fullIData(oldp+621,(vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex),32);
    bufp->fullIData(oldp+622,(((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)),32);
    bufp->fullBit(oldp+623,(vlSelf->tb_core__DOT__dut__DOT__mispredict_ex));
    bufp->fullBit(oldp+624,(vlSelf->tb_core__DOT__dut__DOT__bp_update_en));
    bufp->fullBit(oldp+625,(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q));
    bufp->fullIData(oldp+626,(vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q),32);
    bufp->fullIData(oldp+627,(vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q),32);
    bufp->fullBit(oldp+628,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q));
    bufp->fullIData(oldp+629,(vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
    bufp->fullCData(oldp+630,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xfU))),5);
    bufp->fullCData(oldp+631,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x14U))),5);
    bufp->fullCData(oldp+632,((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U))),5);
    bufp->fullIData(oldp+633,(vlSelf->tb_core__DOT__dut__DOT__id_imm),32);
    bufp->fullIData(oldp+634,(vlSelf->tb_core__DOT__dut__DOT__id_ctrl),22);
    bufp->fullCData(oldp+635,(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
    bufp->fullIData(oldp+636,(vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
    bufp->fullBit(oldp+637,(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we));
    bufp->fullBit(oldp+638,(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q));
    bufp->fullIData(oldp+639,(vlSelf->tb_core__DOT__dut__DOT__idex_pc_q),32);
    bufp->fullIData(oldp+640,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q),32);
    bufp->fullIData(oldp+641,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q),32);
    bufp->fullIData(oldp+642,(vlSelf->tb_core__DOT__dut__DOT__idex_imm_q),32);
    bufp->fullBit(oldp+643,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q));
    bufp->fullIData(oldp+644,(vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q),32);
    bufp->fullCData(oldp+645,(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
    bufp->fullCData(oldp+646,(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
    bufp->fullCData(oldp+647,(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
    bufp->fullIData(oldp+648,(vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q),22);
    bufp->fullIData(oldp+649,(vlSelf->tb_core__DOT__dut__DOT__ex_alu_result),32);
    bufp->fullIData(oldp+650,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
    bufp->fullCData(oldp+651,(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel),2);
    bufp->fullCData(oldp+652,(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel),2);
    bufp->fullIData(oldp+653,(vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
    bufp->fullIData(oldp+654,(vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q),32);
    bufp->fullIData(oldp+655,(vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data),32);
    bufp->fullIData(oldp+656,(vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
    bufp->fullBit(oldp+657,(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q));
    bufp->fullIData(oldp+658,(vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q),32);
    bufp->fullCData(oldp+659,(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
    bufp->fullIData(oldp+660,(vlSelf->tb_core__DOT__dut__DOT__mem_rdata),32);
    bufp->fullBit(oldp+661,(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    bufp->fullIData(oldp+662,(vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
    bufp->fullIData(oldp+663,(vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
    bufp->fullIData(oldp+664,(vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
    bufp->fullIData(oldp+665,(vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q),32);
    bufp->fullCData(oldp+666,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                        >> 2U))),6);
    bufp->fullIData(oldp+667,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 8U)),24);
    bufp->fullCData(oldp+668,((0x3fU & (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                                        >> 2U))),6);
    bufp->fullIData(oldp+669,((vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                               >> 8U)),24);
    bufp->fullBit(oldp+670,(vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit));
    bufp->fullBit(oldp+671,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 6U))));
    bufp->fullBit(oldp+672,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 7U))));
    bufp->fullCData(oldp+673,((7U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                     >> 3U))),3);
    bufp->fullBit(oldp+674,((IData)((0x80U == (0x2080U 
                                               & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))));
    bufp->fullIData(oldp+675,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
    bufp->fullBit(oldp+676,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 2U))));
    bufp->fullBit(oldp+677,((1U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    bufp->fullBit(oldp+678,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 0x14U))));
    bufp->fullBit(oldp+679,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 0x13U))));
    bufp->fullCData(oldp+680,((3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                     >> 0x11U))),2);
    bufp->fullBit(oldp+681,((0U == vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)));
    bufp->fullBit(oldp+682,((0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)));
    bufp->fullBit(oldp+683,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset));
    bufp->fullBit(oldp+684,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1));
    bufp->fullBit(oldp+685,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1));
    bufp->fullIData(oldp+686,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1),32);
    bufp->fullBit(oldp+687,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1));
    bufp->fullIData(oldp+688,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1),32);
    bufp->fullBit(oldp+689,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1));
    bufp->fullBit(oldp+690,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1));
    bufp->fullBit(oldp+691,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1));
    bufp->fullBit(oldp+692,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                             & (IData)(vlSelf->__VdfgTmp_h747b137c__0))));
    bufp->fullBit(oldp+693,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q))));
    bufp->fullBit(oldp+694,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))));
    bufp->fullBit(oldp+695,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                             & (IData)(vlSelf->__VdfgTmp_hbbd75f32__0))));
    bufp->fullBit(oldp+696,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                             == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)));
    bufp->fullBit(oldp+697,(VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)));
    bufp->fullBit(oldp+698,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                             < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)));
    bufp->fullBit(oldp+699,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid));
    bufp->fullBit(oldp+700,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))));
    bufp->fullBit(oldp+701,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex));
    bufp->fullBit(oldp+702,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1));
    bufp->fullCData(oldp+703,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1),2);
    bufp->fullCData(oldp+704,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1),6);
    bufp->fullBit(oldp+705,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1));
    bufp->fullBit(oldp+706,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1));
    bufp->fullBit(oldp+707,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1));
    bufp->fullBit(oldp+708,(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed));
    bufp->fullIData(oldp+709,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
    bufp->fullIData(oldp+710,(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
    bufp->fullCData(oldp+711,((0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                       >> 8U))),4);
    bufp->fullBit(oldp+712,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x14U))));
    bufp->fullBit(oldp+713,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset));
    bufp->fullBit(oldp+714,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1));
    bufp->fullBit(oldp+715,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1));
    bufp->fullBit(oldp+716,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1));
    bufp->fullBit(oldp+717,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__pipe_stall_q1));
    bufp->fullIData(oldp+718,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1),32);
    bufp->fullIData(oldp+719,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1),32);
    bufp->fullIData(oldp+720,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1),32);
    bufp->fullIData(oldp+721,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1),32);
    bufp->fullBit(oldp+722,(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1));
    bufp->fullBit(oldp+723,(((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                             & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                 >> 0x14U) & ((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                              & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                                 | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))))));
    bufp->fullBit(oldp+724,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
    bufp->fullBit(oldp+725,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
    bufp->fullBit(oldp+726,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
    bufp->fullCData(oldp+727,((0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),7);
    bufp->fullCData(oldp+728,((7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 0xcU))),3);
    bufp->fullCData(oldp+729,((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 0x19U)),7);
    bufp->fullIData(oldp+730,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
    bufp->fullIData(oldp+731,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s),32);
    bufp->fullIData(oldp+732,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b),32);
    bufp->fullIData(oldp+733,((0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)),32);
    bufp->fullIData(oldp+734,(vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j),32);
    bufp->fullIData(oldp+735,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d),32);
    bufp->fullBit(oldp+736,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__fetch_req_valid));
    bufp->fullBit(oldp+737,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.tlb_hit));
    bufp->fullIData(oldp+738,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr),32);
    bufp->fullBit(oldp+739,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_req_valid));
    bufp->fullBit(oldp+740,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.resp_ready));
    bufp->fullBit(oldp+741,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_stall));
    bufp->fullBit(oldp+742,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op));
    bufp->fullBit(oldp+743,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_active));
    bufp->fullBit(oldp+744,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.tlb_hit));
    bufp->fullIData(oldp+745,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr),32);
    bufp->fullBit(oldp+746,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_req_valid));
    bufp->fullIData(oldp+747,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_rdata),32);
    bufp->fullBit(oldp+748,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.resp_ready));
    bufp->fullBit(oldp+749,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_valid));
    bufp->fullBit(oldp+750,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_we));
    bufp->fullIData(oldp+751,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr),32);
    bufp->fullIData(oldp+752,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_wdata),32);
    bufp->fullBit(oldp+753,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux));
    bufp->fullIData(oldp+754,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_rdata_ext),32);
    bufp->fullBit(oldp+755,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_stall));
    bufp->fullSData(oldp+756,((0x3fffU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr)),14);
    bufp->fullSData(oldp+757,((0x3fffU & ((IData)(1U) 
                                          + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr))),14);
    bufp->fullSData(oldp+758,((0x3fffU & ((IData)(2U) 
                                          + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr))),14);
    bufp->fullSData(oldp+759,((0x3fffU & ((IData)(3U) 
                                          + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.mem_req_addr))),14);
    bufp->fullBit(oldp+760,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset));
    bufp->fullBit(oldp+761,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq));
    bufp->fullBit(oldp+762,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne));
    bufp->fullBit(oldp+763,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt));
    bufp->fullBit(oldp+764,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge));
    bufp->fullBit(oldp+765,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu));
    bufp->fullBit(oldp+766,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu));
    bufp->fullBit(oldp+767,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab));
    bufp->fullBit(oldp+768,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab));
    bufp->fullBit(oldp+769,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab));
    bufp->fullBit(oldp+770,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab));
    bufp->fullBit(oldp+771,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab));
    bufp->fullBit(oldp+772,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ));
    bufp->fullBit(oldp+773,(VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)));
    bufp->fullBit(oldp+774,(VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)));
    bufp->fullBit(oldp+775,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos));
    bufp->fullBit(oldp+776,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg));
    bufp->fullBit(oldp+777,((0U == (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))));
    bufp->fullBit(oldp+778,(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1));
    bufp->fullBit(oldp+779,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x15U))));
    bufp->fullBit(oldp+780,((1U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                   >> 0x15U))));
    bufp->fullBit(oldp+781,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 7U))));
    bufp->fullBit(oldp+782,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 0xdU))));
    bufp->fullBit(oldp+783,((1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 0xcU))));
    bufp->fullBit(oldp+784,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset));
    bufp->fullBit(oldp+785,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1));
    bufp->fullBit(oldp+786,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1));
    bufp->fullBit(oldp+787,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1));
    bufp->fullIData(oldp+788,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1),32);
    bufp->fullIData(oldp+789,(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1),32);
    bufp->fullBit(oldp+790,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                             & (IData)(vlSelf->__VdfgTmp_hd29b859c__0))));
    bufp->fullBit(oldp+791,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                             & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0))));
    bufp->fullBit(oldp+792,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                             & (IData)(vlSelf->__VdfgTmp_ha561cc33__0))));
    bufp->fullBit(oldp+793,(((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                             & (IData)(vlSelf->__VdfgTmp_hda96ee51__0))));
    bufp->fullBit(oldp+794,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset));
    bufp->fullBit(oldp+795,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1));
    bufp->fullBit(oldp+796,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2));
    bufp->fullBit(oldp+797,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a));
    bufp->fullBit(oldp+798,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b));
    bufp->fullBit(oldp+799,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a));
    bufp->fullBit(oldp+800,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b));
    bufp->fullBit(oldp+801,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a));
    bufp->fullBit(oldp+802,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b));
    bufp->fullBit(oldp+803,(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer));
    bufp->fullBit(oldp+804,((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))));
    bufp->fullBit(oldp+805,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1));
    bufp->fullBit(oldp+806,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2));
    bufp->fullBit(oldp+807,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1));
    bufp->fullBit(oldp+808,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2));
    bufp->fullBit(oldp+809,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1));
    bufp->fullBit(oldp+810,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2));
    bufp->fullBit(oldp+811,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz));
    bufp->fullBit(oldp+812,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset));
    bufp->fullBit(oldp+813,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1));
    bufp->fullBit(oldp+814,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1));
    bufp->fullBit(oldp+815,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q1));
    bufp->fullBit(oldp+816,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2));
    bufp->fullBit(oldp+817,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q1));
    bufp->fullBit(oldp+818,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2));
    bufp->fullBit(oldp+819,(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed));
    bufp->fullBit(oldp+820,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset));
    bufp->fullBit(oldp+821,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue));
    bufp->fullIData(oldp+822,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id),32);
    bufp->fullIData(oldp+823,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat),32);
    bufp->fullBit(oldp+824,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd));
    bufp->fullBit(oldp+825,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1));
    bufp->fullBit(oldp+826,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2));
    bufp->fullBit(oldp+827,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__is_shift_imm));
    bufp->fullIData(oldp+828,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp),32);
    bufp->fullIData(oldp+829,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_v),32);
    bufp->fullIData(oldp+830,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls),32);
    bufp->fullIData(oldp+831,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp),32);
    bufp->fullIData(oldp+832,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls),32);
    bufp->fullIData(oldp+833,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp),32);
    bufp->fullIData(oldp+834,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls),32);
    bufp->fullBit(oldp+835,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__ex_valid));
    bufp->fullBit(oldp+836,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used));
    bufp->fullBit(oldp+837,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                             >> 0x1fU)));
    bufp->fullBit(oldp+838,((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                             >> 0x1fU)));
    bufp->fullBit(oldp+839,((vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                             >> 0x1fU)));
    bufp->fullBit(oldp+840,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab));
    bufp->fullBit(oldp+841,((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a)));
    bufp->fullBit(oldp+842,((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)));
    bufp->fullCData(oldp+843,((0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)),5);
    bufp->fullQData(oldp+844,(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33),33);
    bufp->fullBit(oldp+846,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset));
    bufp->fullBit(oldp+847,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_mem));
    bufp->fullBit(oldp+848,((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 0x11U)))));
    bufp->fullBit(oldp+849,((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 0x11U)))));
    bufp->fullBit(oldp+850,((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 0x11U)))));
    bufp->fullBit(oldp+851,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_misaligned));
    bufp->fullBit(oldp+852,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_misaligned));
    bufp->fullBit(oldp+853,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_misaligned));
    bufp->fullBit(oldp+854,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_raw_store));
    bufp->fullBit(oldp+855,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_load));
    bufp->fullBit(oldp+856,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_store));
    bufp->fullBit(oldp+857,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_is_mem));
    bufp->fullBit(oldp+858,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_half_aligned));
    bufp->fullBit(oldp+859,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__ex_word_aligned));
    bufp->fullBit(oldp+860,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld));
    bufp->fullBit(oldp+861,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__wb_is_store));
    bufp->fullBit(oldp+862,((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                          >> 0x11U)))));
    bufp->fullBit(oldp+863,((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                          >> 0x11U)))));
    bufp->fullQData(oldp+864,(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev),43);
    bufp->fullBit(oldp+866,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset));
    bufp->fullBit(oldp+867,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1));
    bufp->fullBit(oldp+868,(((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
                             & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                                & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x14U)))));
    bufp->fullBit(oldp+869,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit));
    bufp->fullSData(oldp+870,((0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),14);
    bufp->fullSData(oldp+871,((0x3fffU & ((IData)(1U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
    bufp->fullSData(oldp+872,((0x3fffU & ((IData)(2U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
    bufp->fullSData(oldp+873,((0x3fffU & ((IData)(3U) 
                                          + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))),14);
    bufp->fullBit(oldp+874,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1));
    bufp->fullBit(oldp+875,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1));
    bufp->fullBit(oldp+876,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1));
    bufp->fullIData(oldp+877,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1),32);
    bufp->fullIData(oldp+878,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1),22);
    bufp->fullBit(oldp+879,(((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                             & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q))));
    bufp->fullBit(oldp+880,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit));
    bufp->fullCData(oldp+881,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_total),3);
    bufp->fullSData(oldp+882,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1),14);
    bufp->fullWData(oldp+883,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack),98);
    bufp->fullWData(oldp+887,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack),199);
    bufp->fullWData(oldp+894,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack),124);
    bufp->fullWData(oldp+898,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack),220);
    bufp->fullBit(oldp+905,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1));
    bufp->fullBit(oldp+906,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1));
    bufp->fullBit(oldp+907,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset));
    bufp->fullBit(oldp+908,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1));
    bufp->fullBit(oldp+909,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1));
    bufp->fullBit(oldp+910,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1));
    bufp->fullWData(oldp+911,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1),98);
    bufp->fullWData(oldp+915,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1),199);
    bufp->fullWData(oldp+922,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1),124);
    bufp->fullWData(oldp+926,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1),220);
    bufp->fullIData(oldp+933,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1),32);
    bufp->fullIData(oldp+934,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1),32);
    bufp->fullIData(oldp+935,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1),32);
    bufp->fullBit(oldp+936,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1));
    bufp->fullBit(oldp+937,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1));
    bufp->fullBit(oldp+938,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1));
    bufp->fullBit(oldp+939,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1));
    bufp->fullBit(oldp+940,(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1));
    bufp->fullIData(oldp+941,((vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                               >> 8U)),24);
    bufp->fullCData(oldp+942,((0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                       >> 4U))),4);
    bufp->fullCData(oldp+943,((3U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr 
                                     >> 2U))),2);
    bufp->fullCData(oldp+944,((3U & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr)),2);
    bufp->fullIData(oldp+945,((0xfffffffcU & vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.paddr)),32);
    bufp->fullBit(oldp+946,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__cache_hit));
    bufp->fullIData(oldp+947,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__cached_word),32);
    bufp->fullIData(oldp+948,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__icache_inst.__PVT__merged_wdata),32);
    bufp->fullBit(oldp+949,((1U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x13U))));
    bufp->fullCData(oldp+950,((3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                     >> 0x11U))),2);
    bufp->fullIData(oldp+951,((vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                               >> 8U)),24);
    bufp->fullCData(oldp+952,((0xfU & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                       >> 4U))),4);
    bufp->fullCData(oldp+953,((3U & (vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr 
                                     >> 2U))),2);
    bufp->fullCData(oldp+954,((3U & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)),2);
    bufp->fullIData(oldp+955,((0xfffffffcU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr)),32);
    bufp->fullBit(oldp+956,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__cache_hit));
    bufp->fullIData(oldp+957,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__cached_word),32);
    bufp->fullIData(oldp+958,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__hit_rdata),32);
    bufp->fullIData(oldp+959,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dcache_inst.__PVT__merged_wdata),32);
    bufp->fullBit(oldp+960,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[0]));
    bufp->fullBit(oldp+961,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[1]));
    bufp->fullBit(oldp+962,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[2]));
    bufp->fullBit(oldp+963,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[3]));
    bufp->fullBit(oldp+964,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[4]));
    bufp->fullBit(oldp+965,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[5]));
    bufp->fullBit(oldp+966,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[6]));
    bufp->fullBit(oldp+967,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__valid_q[7]));
    bufp->fullIData(oldp+968,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[0]),20);
    bufp->fullIData(oldp+969,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[1]),20);
    bufp->fullIData(oldp+970,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[2]),20);
    bufp->fullIData(oldp+971,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[3]),20);
    bufp->fullIData(oldp+972,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[4]),20);
    bufp->fullIData(oldp+973,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[5]),20);
    bufp->fullIData(oldp+974,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[6]),20);
    bufp->fullIData(oldp+975,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__vpn_q[7]),20);
    bufp->fullIData(oldp+976,((vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                               >> 0xcU)),20);
    bufp->fullSData(oldp+977,((0xfffU & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)),12);
    bufp->fullBit(oldp+978,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_found));
    bufp->fullCData(oldp+979,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_idx),3);
    bufp->fullIData(oldp+980,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__hit_ppn),20);
    bufp->fullBit(oldp+981,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__tlb_fault));
    bufp->fullCData(oldp+982,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__victim_idx),3);
    bufp->fullCData(oldp+983,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__refill_idx),3);
    bufp->fullBit(oldp+984,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_en));
    bufp->fullCData(oldp+985,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_idx),3);
    bufp->fullCData(oldp+986,(vlSymsp->TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__itlb_inst.__PVT__lru_old_age),3);
    bufp->fullBit(oldp+987,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[0]));
    bufp->fullBit(oldp+988,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[1]));
    bufp->fullBit(oldp+989,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[2]));
    bufp->fullBit(oldp+990,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[3]));
    bufp->fullBit(oldp+991,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[4]));
    bufp->fullBit(oldp+992,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[5]));
    bufp->fullBit(oldp+993,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[6]));
    bufp->fullBit(oldp+994,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__valid_q[7]));
    bufp->fullIData(oldp+995,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[0]),20);
    bufp->fullIData(oldp+996,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[1]),20);
    bufp->fullIData(oldp+997,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[2]),20);
    bufp->fullIData(oldp+998,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[3]),20);
    bufp->fullIData(oldp+999,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[4]),20);
    bufp->fullIData(oldp+1000,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[5]),20);
    bufp->fullIData(oldp+1001,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[6]),20);
    bufp->fullIData(oldp+1002,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__vpn_q[7]),20);
    bufp->fullIData(oldp+1003,((vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                >> 0xcU)),20);
    bufp->fullSData(oldp+1004,((0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)),12);
    bufp->fullBit(oldp+1005,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_found));
    bufp->fullCData(oldp+1006,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_idx),3);
    bufp->fullIData(oldp+1007,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__hit_ppn),20);
    bufp->fullBit(oldp+1008,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__tlb_fault));
    bufp->fullCData(oldp+1009,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__victim_idx),3);
    bufp->fullCData(oldp+1010,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__refill_idx),3);
    bufp->fullBit(oldp+1011,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_en));
    bufp->fullCData(oldp+1012,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_idx),3);
    bufp->fullCData(oldp+1013,(vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.__PVT__lru_old_age),3);
    bufp->fullIData(oldp+1014,(vlSelf->tb_core__DOT__dut__DOT__id_rs1_data),32);
    bufp->fullIData(oldp+1015,(vlSelf->tb_core__DOT__dut__DOT__id_rs2_data),32);
    bufp->fullIData(oldp+1016,(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word),32);
    bufp->fullIData(oldp+1017,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__raw_word),32);
    bufp->fullIData(oldp+1018,(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__expected_load),32);
    bufp->fullBit(oldp+1019,(vlSelf->tb_core__DOT__clk));
    bufp->fullBit(oldp+1020,((vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q
                              [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         >> 2U))] & 
                              (vlSelf->tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q
                               [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                          >> 2U))] 
                               == (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                   >> 8U)))));
    bufp->fullIData(oldp+1021,(vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_rdata),32);
    bufp->fullIData(oldp+1022,(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word),32);
    bufp->fullBit(oldp+1023,(((vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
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
                                       [(0x3fffU & 
                                         ((IData)(3U) 
                                          + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))] 
                                       == vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                       [(0x3fffU & 
                                         ((IData)(3U) 
                                          + (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))]))))));
}
