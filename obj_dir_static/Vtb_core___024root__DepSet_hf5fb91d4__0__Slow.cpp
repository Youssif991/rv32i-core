// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__clk = 0U;
    ++(vlSymsp->__Vcoverage[1]);
    vlSelf->tb_core__DOT__rst_n = 0U;
    ++(vlSymsp->__Vcoverage[3]);
    vlSelf->tb_core__DOT__cycle_count = 0U;
    ++(vlSymsp->__Vcoverage[5]);
    vlSelf->tb_core__DOT__expected_stalls = 0U;
    ++(vlSymsp->__Vcoverage[6]);
    vlSelf->tb_core__DOT__stall_count = 0U;
    ++(vlSymsp->__Vcoverage[7]);
    vlSelf->tb_core__DOT__check_stall_count = 0U;
    ++(vlSymsp->__Vcoverage[9]);
    vlSelf->tb_core__DOT__expected_mispredicts = 0U;
    ++(vlSymsp->__Vcoverage[10]);
    vlSelf->tb_core__DOT__check_mispredicts = 0U;
    ++(vlSymsp->__Vcoverage[12]);
    vlSelf->tb_core__DOT__perf_instrs = 0U;
    ++(vlSymsp->__Vcoverage[13]);
    vlSelf->tb_core__DOT__perf_branches = 0U;
    ++(vlSymsp->__Vcoverage[14]);
    vlSelf->tb_core__DOT__perf_br_taken = 0U;
    ++(vlSymsp->__Vcoverage[15]);
    vlSelf->tb_core__DOT__perf_br_mispred = 0U;
    ++(vlSymsp->__Vcoverage[16]);
    vlSelf->tb_core__DOT__perf_jumps = 0U;
    ++(vlSymsp->__Vcoverage[17]);
    vlSelf->tb_core__DOT__perf_jmp_mispred = 0U;
    ++(vlSymsp->__Vcoverage[18]);
    vlSelf->tb_core__DOT__icache_stall_cycles = 0U;
    ++(vlSymsp->__Vcoverage[19]);
    vlSelf->tb_core__DOT__dcache_stall_cycles = 0U;
    ++(vlSymsp->__Vcoverage[20]);
    vlSelf->tb_core__DOT__itlb_accesses = 0U;
    ++(vlSymsp->__Vcoverage[21]);
    vlSelf->tb_core__DOT__dtlb_accesses = 0U;
    ++(vlSymsp->__Vcoverage[22]);
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q = 0U;
    ++(vlSymsp->__Vcoverage[3588]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits = 0U;
    ++(vlSymsp->__Vcoverage[3784]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits = 0U;
    ++(vlSymsp->__Vcoverage[3789]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits = 0U;
    ++(vlSymsp->__Vcoverage[3794]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits = 0U;
    ++(vlSymsp->__Vcoverage[3799]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits = 0U;
    ++(vlSymsp->__Vcoverage[3804]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits = 0U;
    ++(vlSymsp->__Vcoverage[3809]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits = 0U;
    ++(vlSymsp->__Vcoverage[3814]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits = 0U;
    ++(vlSymsp->__Vcoverage[3819]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits = 0U;
    ++(vlSymsp->__Vcoverage[3824]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits = 0U;
    ++(vlSymsp->__Vcoverage[3829]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits = 0U;
    ++(vlSymsp->__Vcoverage[3834]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits = 0U;
    ++(vlSymsp->__Vcoverage[3839]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits = 0U;
    ++(vlSymsp->__Vcoverage[3844]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits = 0U;
    ++(vlSymsp->__Vcoverage[3849]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits = 0U;
    ++(vlSymsp->__Vcoverage[3854]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits = 0U;
    ++(vlSymsp->__Vcoverage[3859]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits = 0U;
    ++(vlSymsp->__Vcoverage[3864]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits = 0U;
    ++(vlSymsp->__Vcoverage[3869]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits = 0U;
    ++(vlSymsp->__Vcoverage[3874]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits = 0U;
    ++(vlSymsp->__Vcoverage[3879]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits = 0U;
    ++(vlSymsp->__Vcoverage[3884]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits = 0U;
    ++(vlSymsp->__Vcoverage[3889]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits = 0U;
    ++(vlSymsp->__Vcoverage[3894]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits = 0U;
    ++(vlSymsp->__Vcoverage[3899]);
    vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits = 0U;
    ++(vlSymsp->__Vcoverage[3904]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits = 0U;
    ++(vlSymsp->__Vcoverage[3923]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits = 0U;
    ++(vlSymsp->__Vcoverage[3928]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits = 0U;
    ++(vlSymsp->__Vcoverage[3933]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits = 0U;
    ++(vlSymsp->__Vcoverage[3938]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits = 0U;
    ++(vlSymsp->__Vcoverage[3943]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits = 0U;
    ++(vlSymsp->__Vcoverage[3948]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits = 0U;
    ++(vlSymsp->__Vcoverage[3953]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits = 0U;
    ++(vlSymsp->__Vcoverage[3958]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits = 0U;
    ++(vlSymsp->__Vcoverage[3963]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits = 0U;
    ++(vlSymsp->__Vcoverage[3968]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits = 0U;
    ++(vlSymsp->__Vcoverage[3973]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits = 0U;
    ++(vlSymsp->__Vcoverage[3978]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits = 0U;
    ++(vlSymsp->__Vcoverage[3983]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits = 0U;
    ++(vlSymsp->__Vcoverage[3988]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits = 0U;
    ++(vlSymsp->__Vcoverage[3993]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits = 0U;
    ++(vlSymsp->__Vcoverage[3998]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits = 0U;
    ++(vlSymsp->__Vcoverage[4003]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits = 0U;
    ++(vlSymsp->__Vcoverage[4008]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits = 0U;
    ++(vlSymsp->__Vcoverage[4013]);
    vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits = 0U;
    ++(vlSymsp->__Vcoverage[4018]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits = 0U;
    ++(vlSymsp->__Vcoverage[4480]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits = 0U;
    ++(vlSymsp->__Vcoverage[4485]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits = 0U;
    ++(vlSymsp->__Vcoverage[4490]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits = 0U;
    ++(vlSymsp->__Vcoverage[4495]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits = 0U;
    ++(vlSymsp->__Vcoverage[4500]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits = 0U;
    ++(vlSymsp->__Vcoverage[4505]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits = 0U;
    ++(vlSymsp->__Vcoverage[4510]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits = 0U;
    ++(vlSymsp->__Vcoverage[4515]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits = 0U;
    ++(vlSymsp->__Vcoverage[4520]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits = 0U;
    ++(vlSymsp->__Vcoverage[4525]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits = 0U;
    ++(vlSymsp->__Vcoverage[4530]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits = 0U;
    ++(vlSymsp->__Vcoverage[4535]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits = 0U;
    ++(vlSymsp->__Vcoverage[4540]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits = 0U;
    ++(vlSymsp->__Vcoverage[4545]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits = 0U;
    ++(vlSymsp->__Vcoverage[4550]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits = 0U;
    ++(vlSymsp->__Vcoverage[4555]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits = 0U;
    ++(vlSymsp->__Vcoverage[4560]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits = 0U;
    ++(vlSymsp->__Vcoverage[4565]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits = 0U;
    ++(vlSymsp->__Vcoverage[4570]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits = 0U;
    ++(vlSymsp->__Vcoverage[4575]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits = 0U;
    ++(vlSymsp->__Vcoverage[4580]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits = 0U;
    ++(vlSymsp->__Vcoverage[4585]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits = 0U;
    ++(vlSymsp->__Vcoverage[4590]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits = 0U;
    ++(vlSymsp->__Vcoverage[4595]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits = 0U;
    ++(vlSymsp->__Vcoverage[4600]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits = 0U;
    ++(vlSymsp->__Vcoverage[4605]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits = 0U;
    ++(vlSymsp->__Vcoverage[4610]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits = 0U;
    ++(vlSymsp->__Vcoverage[4615]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits = 0U;
    ++(vlSymsp->__Vcoverage[4620]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits = 0U;
    ++(vlSymsp->__Vcoverage[4625]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits = 0U;
    ++(vlSymsp->__Vcoverage[4630]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits = 0U;
    ++(vlSymsp->__Vcoverage[4635]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits = 0U;
    ++(vlSymsp->__Vcoverage[4640]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits = 0U;
    ++(vlSymsp->__Vcoverage[4645]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits = 0U;
    ++(vlSymsp->__Vcoverage[4650]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits = 0U;
    ++(vlSymsp->__Vcoverage[4655]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits = 0U;
    ++(vlSymsp->__Vcoverage[4660]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits = 0U;
    ++(vlSymsp->__Vcoverage[4665]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits = 0U;
    ++(vlSymsp->__Vcoverage[4670]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits = 0U;
    ++(vlSymsp->__Vcoverage[4675]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits = 0U;
    ++(vlSymsp->__Vcoverage[4680]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits = 0U;
    ++(vlSymsp->__Vcoverage[4685]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits = 0U;
    ++(vlSymsp->__Vcoverage[4690]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits = 0U;
    ++(vlSymsp->__Vcoverage[4695]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits = 0U;
    ++(vlSymsp->__Vcoverage[4700]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits = 0U;
    ++(vlSymsp->__Vcoverage[4705]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits = 0U;
    ++(vlSymsp->__Vcoverage[4710]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits = 0U;
    ++(vlSymsp->__Vcoverage[4715]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits = 0U;
    ++(vlSymsp->__Vcoverage[4720]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits = 0U;
    ++(vlSymsp->__Vcoverage[4725]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits = 0U;
    ++(vlSymsp->__Vcoverage[4730]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits = 0U;
    ++(vlSymsp->__Vcoverage[4735]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits = 0U;
    ++(vlSymsp->__Vcoverage[4740]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits = 0U;
    ++(vlSymsp->__Vcoverage[4745]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits = 0U;
    ++(vlSymsp->__Vcoverage[4750]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits = 0U;
    ++(vlSymsp->__Vcoverage[4755]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits = 0U;
    ++(vlSymsp->__Vcoverage[4760]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits = 0U;
    ++(vlSymsp->__Vcoverage[4807]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits = 0U;
    ++(vlSymsp->__Vcoverage[4812]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits = 0U;
    ++(vlSymsp->__Vcoverage[4817]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits = 0U;
    ++(vlSymsp->__Vcoverage[4822]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits = 0U;
    ++(vlSymsp->__Vcoverage[4827]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits = 0U;
    ++(vlSymsp->__Vcoverage[4832]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4837]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4842]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4847]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4852]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4857]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4862]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4867]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4872]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4877]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4882]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4887]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits = 0U;
    ++(vlSymsp->__Vcoverage[4892]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits = 0U;
    ++(vlSymsp->__Vcoverage[4897]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits = 0U;
    ++(vlSymsp->__Vcoverage[4902]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits = 0U;
    ++(vlSymsp->__Vcoverage[4907]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits = 0U;
    ++(vlSymsp->__Vcoverage[4912]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits = 0U;
    ++(vlSymsp->__Vcoverage[4917]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits = 0U;
    ++(vlSymsp->__Vcoverage[4922]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits = 0U;
    ++(vlSymsp->__Vcoverage[4927]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits = 0U;
    ++(vlSymsp->__Vcoverage[4932]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits = 0U;
    ++(vlSymsp->__Vcoverage[4937]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits = 0U;
    ++(vlSymsp->__Vcoverage[4942]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits = 0U;
    ++(vlSymsp->__Vcoverage[4947]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits = 0U;
    ++(vlSymsp->__Vcoverage[4952]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits = 0U;
    ++(vlSymsp->__Vcoverage[4957]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits = 0U;
    ++(vlSymsp->__Vcoverage[4962]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits = 0U;
    ++(vlSymsp->__Vcoverage[4967]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits = 0U;
    ++(vlSymsp->__Vcoverage[4972]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits = 0U;
    ++(vlSymsp->__Vcoverage[4977]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits = 0U;
    ++(vlSymsp->__Vcoverage[4982]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits = 0U;
    ++(vlSymsp->__Vcoverage[4987]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits = 0U;
    ++(vlSymsp->__Vcoverage[4992]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits = 0U;
    ++(vlSymsp->__Vcoverage[4997]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits = 0U;
    ++(vlSymsp->__Vcoverage[5002]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits = 0U;
    ++(vlSymsp->__Vcoverage[5007]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits = 0U;
    ++(vlSymsp->__Vcoverage[5012]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits = 0U;
    ++(vlSymsp->__Vcoverage[5017]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits = 0U;
    ++(vlSymsp->__Vcoverage[5022]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits = 0U;
    ++(vlSymsp->__Vcoverage[5027]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits = 0U;
    ++(vlSymsp->__Vcoverage[5032]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits = 0U;
    ++(vlSymsp->__Vcoverage[5037]);
    vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits = 0U;
    ++(vlSymsp->__Vcoverage[5042]);
}

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[(0xfffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)] = 0x13U;
        ++(vlSymsp->__Vcoverage[1572]);
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i);
    }
    ++(vlSymsp->__Vcoverage[1573]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xaU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xbU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xcU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xdU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xeU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xfU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x10U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x11U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x12U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x13U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x14U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x15U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x16U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x17U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x18U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x19U] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1aU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1bU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1cU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1dU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1eU] = 0U;
    ++(vlSymsp->__Vcoverage[1743]);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x20U;
    ++(vlSymsp->__Vcoverage[1744]);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[(0x3fffU 
                                                                                & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        ++(vlSymsp->__Vcoverage[2130]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
    ++(vlSymsp->__Vcoverage[2131]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[1U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[2U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[3U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[4U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[5U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[6U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[7U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[8U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[9U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0xaU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0xbU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0xcU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0xdU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0xeU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0xfU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x10U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x11U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x12U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x13U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x14U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x15U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x16U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x17U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x18U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x19U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x1aU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x1bU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x1cU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x1dU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x1eU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x1fU] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x20U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x21U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x22U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x23U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x24U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x25U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x26U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[0x27U] = 0U;
    ++(vlSymsp->__Vcoverage[4230]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk1__DOT__k = 0x28U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[0U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[1U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[2U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[3U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[4U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[5U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[6U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[7U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[8U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[9U] = 0U;
    ++(vlSymsp->__Vcoverage[4231]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk2__DOT__k = 0xaU;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[1U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[1U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[1U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[2U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[2U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[2U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[3U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[3U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[3U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[4U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[4U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[4U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[5U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[5U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[5U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[6U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[6U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[6U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[7U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[7U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[7U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[8U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[8U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[8U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[9U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[9U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[9U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0xaU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0xaU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0xaU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0xbU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0xbU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0xbU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0xcU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0xcU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0xcU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0xdU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0xdU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0xdU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0xeU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0xeU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0xeU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0xfU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0xfU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0xfU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x10U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x10U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x10U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x11U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x11U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x11U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x12U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x12U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x12U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x13U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x13U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x13U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x14U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x14U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x14U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x15U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x15U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x15U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x16U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x16U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x16U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x17U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x17U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x17U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x18U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x18U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x18U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x19U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x19U] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x19U] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x1aU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x1aU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x1aU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x1bU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x1bU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x1bU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x1cU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x1cU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x1cU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x1dU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x1dU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x1dU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x1eU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x1eU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x1eU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[0x1fU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[0x1fU] = 0U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[0x1fU] = 0U;
    ++(vlSymsp->__Vcoverage[4232]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk3__DOT__k = 0x20U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[0U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[0U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[0U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[0U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[0U][4U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[0U][5U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[0U][6U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    ++(vlSymsp->__Vcoverage[4234]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[1U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[1U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[1U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[1U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[1U][4U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[1U][5U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[1U][6U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    ++(vlSymsp->__Vcoverage[4234]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[2U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[2U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[2U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[2U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[2U][4U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[2U][5U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[2U][6U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    ++(vlSymsp->__Vcoverage[4234]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[3U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[3U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[3U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[3U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[3U][4U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[3U][5U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[3U][6U] = 0U;
    ++(vlSymsp->__Vcoverage[4233]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__unnamedblk5__DOT__c = 7U;
    ++(vlSymsp->__Vcoverage[4234]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk4__DOT__g = 4U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[0U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[0U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[0U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[0U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[0U][4U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    ++(vlSymsp->__Vcoverage[4236]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[1U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[1U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[1U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[1U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[1U][4U] = 0U;
    ++(vlSymsp->__Vcoverage[4235]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__unnamedblk7__DOT__c = 5U;
    ++(vlSymsp->__Vcoverage[4236]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk6__DOT__g = 2U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[0U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[0U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[0U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[0U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    ++(vlSymsp->__Vcoverage[4238]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[1U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[1U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[1U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[1U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    ++(vlSymsp->__Vcoverage[4238]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[2U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[2U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[2U][2U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[2U][3U] = 0U;
    ++(vlSymsp->__Vcoverage[4237]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__unnamedblk9__DOT__c = 4U;
    ++(vlSymsp->__Vcoverage[4238]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk8__DOT__g = 3U;
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[0U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[0U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[1U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[1U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[2U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[2U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[3U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[3U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[4U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[4U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[5U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[5U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[6U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[6U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[7U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[7U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[8U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[8U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[9U][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[9U][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[0xaU][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[0xaU][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[0xbU][0U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[0xbU][1U] = 0U;
    ++(vlSymsp->__Vcoverage[4239]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__unnamedblk11__DOT__s = 2U;
    ++(vlSymsp->__Vcoverage[4240]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk10__DOT__o = 0xcU;
    ++(vlSymsp->__Vcoverage[4241]);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i = 0U;
    while ((0x4000U > vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow[(0x3fffU 
                                                                   & vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i)] = 0U;
        ++(vlSymsp->__Vcoverage[5681]);
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__unnamedblk1__DOT__i);
    }
    ++(vlSymsp->__Vcoverage[5682]);
    if (vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pred_taken) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pred_taken = 0U;
    }
    ++(vlSymsp->__Vcoverage[1565]);
    ++(vlSymsp->__Vcoverage[1742]);
    ++(vlSymsp->__Vcoverage[1751]);
    ++(vlSymsp->__Vcoverage[1857]);
    ++(vlSymsp->__Vcoverage[1858]);
    ++(vlSymsp->__Vcoverage[1871]);
    ++(vlSymsp->__Vcoverage[1885]);
    ++(vlSymsp->__Vcoverage[2123]);
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_size_mux) 
                  >> 1U)))) {
        ++(vlSymsp->__Vcoverage[2087]);
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_size_mux 
            = (2U | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__dmem_size_mux));
    }
    ++(vlSymsp->__Vcoverage[2174]);
    ++(vlSymsp->__Vcoverage[2175]);
    ++(vlSymsp->__Vcoverage[2185]);
    ++(vlSymsp->__Vcoverage[2197]);
    ++(vlSymsp->__Vcoverage[3729]);
    ++(vlSymsp->__Vcoverage[3730]);
    ++(vlSymsp->__Vcoverage[4081]);
    ++(vlSymsp->__Vcoverage[4092]);
    ++(vlSymsp->__Vcoverage[4173]);
    ++(vlSymsp->__Vcoverage[4182]);
    ++(vlSymsp->__Vcoverage[4191]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5607]);
    ++(vlSymsp->__Vcoverage[5608]);
    ++(vlSymsp->__Vcoverage[5803]);
}

VL_ATTR_COLD void Vtb_core___024root___eval_final__TOP(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_final__TOP\n"); );
    // Init
    std::string __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0;
    std::string __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 0;
    std::string __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 0;
    std::string __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c;
    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 0;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_12;
    VlWide<4>/*127:0*/ __Vtemp_16;
    VlWide<4>/*127:0*/ __Vtemp_20;
    VlWide<4>/*127:0*/ __Vtemp_24;
    VlWide<4>/*127:0*/ __Vtemp_28;
    VlWide<4>/*127:0*/ __Vtemp_32;
    VlWide<4>/*127:0*/ __Vtemp_36;
    VlWide<4>/*127:0*/ __Vtemp_40;
    VlWide<4>/*127:0*/ __Vtemp_44;
    VlWide<4>/*127:0*/ __Vtemp_48;
    VlWide<4>/*127:0*/ __Vtemp_52;
    VlWide<4>/*127:0*/ __Vtemp_56;
    VlWide<4>/*127:0*/ __Vtemp_60;
    VlWide<4>/*127:0*/ __Vtemp_64;
    VlWide<4>/*127:0*/ __Vtemp_68;
    VlWide<4>/*127:0*/ __Vtemp_72;
    VlWide<4>/*127:0*/ __Vtemp_76;
    VlWide<4>/*127:0*/ __Vtemp_80;
    VlWide<4>/*127:0*/ __Vtemp_84;
    VlWide<4>/*127:0*/ __Vtemp_88;
    VlWide<4>/*127:0*/ __Vtemp_92;
    VlWide<4>/*127:0*/ __Vtemp_96;
    VlWide<4>/*127:0*/ __Vtemp_100;
    VlWide<4>/*127:0*/ __Vtemp_104;
    VlWide<4>/*127:0*/ __Vtemp_108;
    VlWide<4>/*127:0*/ __Vtemp_112;
    VlWide<4>/*127:0*/ __Vtemp_116;
    VlWide<4>/*127:0*/ __Vtemp_120;
    VlWide<4>/*127:0*/ __Vtemp_124;
    VlWide<4>/*127:0*/ __Vtemp_128;
    VlWide<4>/*127:0*/ __Vtemp_132;
    VlWide<4>/*127:0*/ __Vtemp_136;
    VlWide<4>/*127:0*/ __Vtemp_140;
    VlWide<4>/*127:0*/ __Vtemp_144;
    VlWide<4>/*127:0*/ __Vtemp_148;
    VlWide<4>/*127:0*/ __Vtemp_152;
    VlWide<4>/*127:0*/ __Vtemp_156;
    VlWide<4>/*127:0*/ __Vtemp_160;
    VlWide<4>/*127:0*/ __Vtemp_164;
    VlWide<4>/*127:0*/ __Vtemp_168;
    VlWide<4>/*127:0*/ __Vtemp_172;
    VlWide<4>/*127:0*/ __Vtemp_176;
    VlWide<4>/*127:0*/ __Vtemp_180;
    VlWide<4>/*127:0*/ __Vtemp_184;
    VlWide<4>/*127:0*/ __Vtemp_188;
    VlWide<4>/*127:0*/ __Vtemp_192;
    VlWide<4>/*127:0*/ __Vtemp_196;
    VlWide<4>/*127:0*/ __Vtemp_200;
    VlWide<4>/*127:0*/ __Vtemp_204;
    VlWide<4>/*127:0*/ __Vtemp_208;
    VlWide<4>/*127:0*/ __Vtemp_212;
    VlWide<4>/*127:0*/ __Vtemp_216;
    VlWide<4>/*127:0*/ __Vtemp_220;
    VlWide<4>/*127:0*/ __Vtemp_224;
    std::string __Vtemp_225;
    VlWide<4>/*127:0*/ __Vtemp_229;
    std::string __Vtemp_230;
    VlWide<4>/*127:0*/ __Vtemp_234;
    std::string __Vtemp_235;
    VlWide<4>/*127:0*/ __Vtemp_239;
    std::string __Vtemp_240;
    VlWide<4>/*127:0*/ __Vtemp_244;
    std::string __Vtemp_245;
    VlWide<4>/*127:0*/ __Vtemp_249;
    std::string __Vtemp_250;
    VlWide<4>/*127:0*/ __Vtemp_254;
    std::string __Vtemp_255;
    VlWide<4>/*127:0*/ __Vtemp_259;
    std::string __Vtemp_260;
    VlWide<4>/*127:0*/ __Vtemp_264;
    std::string __Vtemp_265;
    VlWide<4>/*127:0*/ __Vtemp_269;
    std::string __Vtemp_270;
    VlWide<4>/*127:0*/ __Vtemp_274;
    std::string __Vtemp_275;
    VlWide<4>/*127:0*/ __Vtemp_279;
    std::string __Vtemp_280;
    VlWide<4>/*127:0*/ __Vtemp_284;
    std::string __Vtemp_285;
    VlWide<4>/*127:0*/ __Vtemp_289;
    std::string __Vtemp_290;
    VlWide<4>/*127:0*/ __Vtemp_294;
    std::string __Vtemp_295;
    VlWide<4>/*127:0*/ __Vtemp_299;
    std::string __Vtemp_300;
    VlWide<4>/*127:0*/ __Vtemp_304;
    std::string __Vtemp_305;
    VlWide<4>/*127:0*/ __Vtemp_309;
    std::string __Vtemp_310;
    VlWide<4>/*127:0*/ __Vtemp_314;
    std::string __Vtemp_315;
    VlWide<4>/*127:0*/ __Vtemp_319;
    std::string __Vtemp_320;
    VlWide<4>/*127:0*/ __Vtemp_324;
    std::string __Vtemp_325;
    VlWide<4>/*127:0*/ __Vtemp_329;
    std::string __Vtemp_330;
    VlWide<4>/*127:0*/ __Vtemp_334;
    std::string __Vtemp_335;
    VlWide<4>/*127:0*/ __Vtemp_339;
    std::string __Vtemp_340;
    VlWide<4>/*127:0*/ __Vtemp_344;
    std::string __Vtemp_345;
    VlWide<4>/*127:0*/ __Vtemp_349;
    std::string __Vtemp_350;
    VlWide<4>/*127:0*/ __Vtemp_354;
    std::string __Vtemp_355;
    VlWide<4>/*127:0*/ __Vtemp_359;
    std::string __Vtemp_360;
    VlWide<4>/*127:0*/ __Vtemp_364;
    std::string __Vtemp_365;
    VlWide<4>/*127:0*/ __Vtemp_369;
    std::string __Vtemp_370;
    VlWide<4>/*127:0*/ __Vtemp_374;
    std::string __Vtemp_375;
    VlWide<4>/*127:0*/ __Vtemp_379;
    std::string __Vtemp_380;
    VlWide<4>/*127:0*/ __Vtemp_384;
    std::string __Vtemp_385;
    VlWide<4>/*127:0*/ __Vtemp_389;
    std::string __Vtemp_390;
    VlWide<4>/*127:0*/ __Vtemp_394;
    std::string __Vtemp_395;
    VlWide<4>/*127:0*/ __Vtemp_399;
    std::string __Vtemp_400;
    VlWide<4>/*127:0*/ __Vtemp_404;
    std::string __Vtemp_405;
    VlWide<4>/*127:0*/ __Vtemp_409;
    std::string __Vtemp_410;
    VlWide<4>/*127:0*/ __Vtemp_414;
    std::string __Vtemp_415;
    VlWide<4>/*127:0*/ __Vtemp_419;
    std::string __Vtemp_420;
    VlWide<4>/*127:0*/ __Vtemp_424;
    VlWide<4>/*127:0*/ __Vtemp_428;
    VlWide<4>/*127:0*/ __Vtemp_432;
    VlWide<4>/*127:0*/ __Vtemp_436;
    VlWide<4>/*127:0*/ __Vtemp_440;
    VlWide<4>/*127:0*/ __Vtemp_444;
    VlWide<4>/*127:0*/ __Vtemp_448;
    VlWide<4>/*127:0*/ __Vtemp_452;
    VlWide<4>/*127:0*/ __Vtemp_456;
    VlWide<4>/*127:0*/ __Vtemp_460;
    VlWide<4>/*127:0*/ __Vtemp_464;
    VlWide<4>/*127:0*/ __Vtemp_468;
    VlWide<4>/*127:0*/ __Vtemp_472;
    VlWide<4>/*127:0*/ __Vtemp_476;
    VlWide<4>/*127:0*/ __Vtemp_480;
    VlWide<4>/*127:0*/ __Vtemp_484;
    VlWide<4>/*127:0*/ __Vtemp_488;
    VlWide<4>/*127:0*/ __Vtemp_492;
    VlWide<4>/*127:0*/ __Vtemp_496;
    VlWide<4>/*127:0*/ __Vtemp_500;
    VlWide<4>/*127:0*/ __Vtemp_504;
    VlWide<4>/*127:0*/ __Vtemp_508;
    VlWide<4>/*127:0*/ __Vtemp_512;
    VlWide<4>/*127:0*/ __Vtemp_516;
    VlWide<4>/*127:0*/ __Vtemp_520;
    VlWide<4>/*127:0*/ __Vtemp_524;
    VlWide<4>/*127:0*/ __Vtemp_528;
    VlWide<4>/*127:0*/ __Vtemp_532;
    VlWide<4>/*127:0*/ __Vtemp_536;
    VlWide<4>/*127:0*/ __Vtemp_540;
    VlWide<4>/*127:0*/ __Vtemp_544;
    VlWide<4>/*127:0*/ __Vtemp_548;
    VlWide<4>/*127:0*/ __Vtemp_552;
    VlWide<4>/*127:0*/ __Vtemp_556;
    VlWide<4>/*127:0*/ __Vtemp_560;
    VlWide<4>/*127:0*/ __Vtemp_564;
    VlWide<4>/*127:0*/ __Vtemp_568;
    VlWide<4>/*127:0*/ __Vtemp_572;
    VlWide<4>/*127:0*/ __Vtemp_576;
    VlWide<4>/*127:0*/ __Vtemp_580;
    VlWide<4>/*127:0*/ __Vtemp_584;
    VlWide<4>/*127:0*/ __Vtemp_588;
    VlWide<4>/*127:0*/ __Vtemp_592;
    VlWide<4>/*127:0*/ __Vtemp_596;
    VlWide<4>/*127:0*/ __Vtemp_600;
    VlWide<4>/*127:0*/ __Vtemp_604;
    VlWide<4>/*127:0*/ __Vtemp_608;
    VlWide<4>/*127:0*/ __Vtemp_612;
    VlWide<4>/*127:0*/ __Vtemp_616;
    VlWide<4>/*127:0*/ __Vtemp_620;
    VlWide<4>/*127:0*/ __Vtemp_624;
    VlWide<4>/*127:0*/ __Vtemp_628;
    VlWide<4>/*127:0*/ __Vtemp_632;
    VlWide<4>/*127:0*/ __Vtemp_636;
    VlWide<4>/*127:0*/ __Vtemp_640;
    VlWide<4>/*127:0*/ __Vtemp_644;
    VlWide<4>/*127:0*/ __Vtemp_648;
    VlWide<4>/*127:0*/ __Vtemp_652;
    VlWide<4>/*127:0*/ __Vtemp_656;
    VlWide<4>/*127:0*/ __Vtemp_660;
    VlWide<4>/*127:0*/ __Vtemp_664;
    VlWide<4>/*127:0*/ __Vtemp_668;
    VlWide<4>/*127:0*/ __Vtemp_672;
    VlWide<4>/*127:0*/ __Vtemp_676;
    VlWide<4>/*127:0*/ __Vtemp_680;
    VlWide<4>/*127:0*/ __Vtemp_684;
    VlWide<4>/*127:0*/ __Vtemp_688;
    VlWide<4>/*127:0*/ __Vtemp_692;
    VlWide<4>/*127:0*/ __Vtemp_696;
    VlWide<4>/*127:0*/ __Vtemp_700;
    VlWide<4>/*127:0*/ __Vtemp_704;
    VlWide<4>/*127:0*/ __Vtemp_708;
    VlWide<4>/*127:0*/ __Vtemp_712;
    VlWide<4>/*127:0*/ __Vtemp_716;
    VlWide<4>/*127:0*/ __Vtemp_720;
    VlWide<4>/*127:0*/ __Vtemp_724;
    VlWide<4>/*127:0*/ __Vtemp_728;
    VlWide<4>/*127:0*/ __Vtemp_732;
    VlWide<4>/*127:0*/ __Vtemp_736;
    VlWide<4>/*127:0*/ __Vtemp_740;
    VlWide<4>/*127:0*/ __Vtemp_744;
    VlWide<4>/*127:0*/ __Vtemp_748;
    VlWide<4>/*127:0*/ __Vtemp_752;
    VlWide<4>/*127:0*/ __Vtemp_756;
    VlWide<4>/*127:0*/ __Vtemp_760;
    VlWide<4>/*127:0*/ __Vtemp_764;
    VlWide<4>/*127:0*/ __Vtemp_768;
    VlWide<4>/*127:0*/ __Vtemp_772;
    VlWide<4>/*127:0*/ __Vtemp_776;
    VlWide<4>/*127:0*/ __Vtemp_780;
    VlWide<4>/*127:0*/ __Vtemp_784;
    VlWide<4>/*127:0*/ __Vtemp_788;
    VlWide<4>/*127:0*/ __Vtemp_792;
    VlWide<4>/*127:0*/ __Vtemp_796;
    VlWide<4>/*127:0*/ __Vtemp_800;
    VlWide<4>/*127:0*/ __Vtemp_804;
    VlWide<4>/*127:0*/ __Vtemp_808;
    std::string __Vtemp_809;
    std::string __Vtemp_810;
    VlWide<4>/*127:0*/ __Vtemp_814;
    std::string __Vtemp_815;
    std::string __Vtemp_816;
    VlWide<4>/*127:0*/ __Vtemp_820;
    std::string __Vtemp_821;
    std::string __Vtemp_822;
    VlWide<4>/*127:0*/ __Vtemp_826;
    std::string __Vtemp_827;
    std::string __Vtemp_828;
    VlWide<4>/*127:0*/ __Vtemp_832;
    std::string __Vtemp_833;
    std::string __Vtemp_834;
    VlWide<4>/*127:0*/ __Vtemp_838;
    std::string __Vtemp_839;
    std::string __Vtemp_840;
    VlWide<4>/*127:0*/ __Vtemp_844;
    std::string __Vtemp_845;
    std::string __Vtemp_846;
    VlWide<4>/*127:0*/ __Vtemp_850;
    std::string __Vtemp_851;
    std::string __Vtemp_852;
    VlWide<4>/*127:0*/ __Vtemp_856;
    std::string __Vtemp_857;
    std::string __Vtemp_858;
    VlWide<4>/*127:0*/ __Vtemp_862;
    std::string __Vtemp_863;
    std::string __Vtemp_864;
    VlWide<4>/*127:0*/ __Vtemp_868;
    std::string __Vtemp_869;
    std::string __Vtemp_870;
    VlWide<4>/*127:0*/ __Vtemp_874;
    std::string __Vtemp_875;
    std::string __Vtemp_876;
    VlWide<4>/*127:0*/ __Vtemp_880;
    std::string __Vtemp_881;
    std::string __Vtemp_882;
    VlWide<4>/*127:0*/ __Vtemp_886;
    std::string __Vtemp_887;
    std::string __Vtemp_888;
    VlWide<4>/*127:0*/ __Vtemp_892;
    std::string __Vtemp_893;
    std::string __Vtemp_894;
    VlWide<4>/*127:0*/ __Vtemp_898;
    std::string __Vtemp_899;
    std::string __Vtemp_900;
    VlWide<4>/*127:0*/ __Vtemp_904;
    std::string __Vtemp_905;
    std::string __Vtemp_906;
    VlWide<4>/*127:0*/ __Vtemp_910;
    std::string __Vtemp_911;
    std::string __Vtemp_912;
    VlWide<4>/*127:0*/ __Vtemp_916;
    std::string __Vtemp_917;
    std::string __Vtemp_918;
    VlWide<4>/*127:0*/ __Vtemp_922;
    std::string __Vtemp_923;
    std::string __Vtemp_924;
    VlWide<4>/*127:0*/ __Vtemp_928;
    std::string __Vtemp_929;
    std::string __Vtemp_930;
    VlWide<4>/*127:0*/ __Vtemp_934;
    std::string __Vtemp_935;
    std::string __Vtemp_936;
    VlWide<4>/*127:0*/ __Vtemp_940;
    std::string __Vtemp_941;
    std::string __Vtemp_942;
    VlWide<4>/*127:0*/ __Vtemp_946;
    std::string __Vtemp_947;
    std::string __Vtemp_948;
    VlWide<4>/*127:0*/ __Vtemp_952;
    std::string __Vtemp_953;
    std::string __Vtemp_954;
    VlWide<4>/*127:0*/ __Vtemp_958;
    std::string __Vtemp_959;
    std::string __Vtemp_960;
    VlWide<4>/*127:0*/ __Vtemp_964;
    std::string __Vtemp_965;
    std::string __Vtemp_966;
    VlWide<4>/*127:0*/ __Vtemp_970;
    std::string __Vtemp_971;
    std::string __Vtemp_972;
    VlWide<4>/*127:0*/ __Vtemp_976;
    std::string __Vtemp_977;
    VlWide<4>/*127:0*/ __Vtemp_981;
    std::string __Vtemp_982;
    VlWide<4>/*127:0*/ __Vtemp_986;
    std::string __Vtemp_987;
    VlWide<4>/*127:0*/ __Vtemp_991;
    std::string __Vtemp_992;
    VlWide<4>/*127:0*/ __Vtemp_996;
    std::string __Vtemp_997;
    VlWide<4>/*127:0*/ __Vtemp_1001;
    std::string __Vtemp_1002;
    VlWide<4>/*127:0*/ __Vtemp_1006;
    std::string __Vtemp_1007;
    VlWide<4>/*127:0*/ __Vtemp_1011;
    std::string __Vtemp_1012;
    VlWide<4>/*127:0*/ __Vtemp_1016;
    std::string __Vtemp_1017;
    VlWide<4>/*127:0*/ __Vtemp_1021;
    std::string __Vtemp_1022;
    VlWide<4>/*127:0*/ __Vtemp_1026;
    std::string __Vtemp_1027;
    VlWide<4>/*127:0*/ __Vtemp_1031;
    std::string __Vtemp_1032;
    VlWide<4>/*127:0*/ __Vtemp_1036;
    std::string __Vtemp_1037;
    VlWide<4>/*127:0*/ __Vtemp_1041;
    std::string __Vtemp_1042;
    VlWide<4>/*127:0*/ __Vtemp_1046;
    std::string __Vtemp_1047;
    VlWide<4>/*127:0*/ __Vtemp_1051;
    std::string __Vtemp_1052;
    VlWide<4>/*127:0*/ __Vtemp_1056;
    std::string __Vtemp_1057;
    VlWide<4>/*127:0*/ __Vtemp_1061;
    std::string __Vtemp_1062;
    VlWide<4>/*127:0*/ __Vtemp_1066;
    std::string __Vtemp_1067;
    VlWide<4>/*127:0*/ __Vtemp_1071;
    std::string __Vtemp_1072;
    VlWide<4>/*127:0*/ __Vtemp_1076;
    std::string __Vtemp_1077;
    VlWide<4>/*127:0*/ __Vtemp_1081;
    std::string __Vtemp_1082;
    VlWide<4>/*127:0*/ __Vtemp_1086;
    VlWide<4>/*127:0*/ __Vtemp_1090;
    VlWide<4>/*127:0*/ __Vtemp_1094;
    VlWide<4>/*127:0*/ __Vtemp_1098;
    VlWide<4>/*127:0*/ __Vtemp_1102;
    VlWide<4>/*127:0*/ __Vtemp_1106;
    VlWide<4>/*127:0*/ __Vtemp_1110;
    VlWide<4>/*127:0*/ __Vtemp_1114;
    VlWide<4>/*127:0*/ __Vtemp_1118;
    VlWide<4>/*127:0*/ __Vtemp_1122;
    VlWide<4>/*127:0*/ __Vtemp_1126;
    VlWide<4>/*127:0*/ __Vtemp_1130;
    VlWide<4>/*127:0*/ __Vtemp_1134;
    VlWide<4>/*127:0*/ __Vtemp_1138;
    VlWide<4>/*127:0*/ __Vtemp_1142;
    VlWide<4>/*127:0*/ __Vtemp_1146;
    VlWide<4>/*127:0*/ __Vtemp_1150;
    VlWide<4>/*127:0*/ __Vtemp_1154;
    VlWide<4>/*127:0*/ __Vtemp_1158;
    VlWide<4>/*127:0*/ __Vtemp_1162;
    VlWide<4>/*127:0*/ __Vtemp_1166;
    VlWide<4>/*127:0*/ __Vtemp_1170;
    VlWide<4>/*127:0*/ __Vtemp_1174;
    VlWide<4>/*127:0*/ __Vtemp_1178;
    VlWide<4>/*127:0*/ __Vtemp_1182;
    VlWide<4>/*127:0*/ __Vtemp_1186;
    VlWide<4>/*127:0*/ __Vtemp_1190;
    VlWide<4>/*127:0*/ __Vtemp_1194;
    VlWide<4>/*127:0*/ __Vtemp_1198;
    VlWide<4>/*127:0*/ __Vtemp_1202;
    VlWide<4>/*127:0*/ __Vtemp_1206;
    VlWide<4>/*127:0*/ __Vtemp_1210;
    VlWide<4>/*127:0*/ __Vtemp_1214;
    VlWide<4>/*127:0*/ __Vtemp_1218;
    VlWide<4>/*127:0*/ __Vtemp_1222;
    VlWide<4>/*127:0*/ __Vtemp_1226;
    VlWide<4>/*127:0*/ __Vtemp_1230;
    VlWide<4>/*127:0*/ __Vtemp_1234;
    VlWide<4>/*127:0*/ __Vtemp_1238;
    VlWide<4>/*127:0*/ __Vtemp_1242;
    VlWide<4>/*127:0*/ __Vtemp_1246;
    VlWide<4>/*127:0*/ __Vtemp_1250;
    VlWide<4>/*127:0*/ __Vtemp_1254;
    VlWide<4>/*127:0*/ __Vtemp_1258;
    VlWide<4>/*127:0*/ __Vtemp_1262;
    VlWide<4>/*127:0*/ __Vtemp_1266;
    VlWide<4>/*127:0*/ __Vtemp_1270;
    VlWide<4>/*127:0*/ __Vtemp_1274;
    VlWide<4>/*127:0*/ __Vtemp_1278;
    VlWide<4>/*127:0*/ __Vtemp_1282;
    VlWide<4>/*127:0*/ __Vtemp_1286;
    VlWide<4>/*127:0*/ __Vtemp_1290;
    VlWide<4>/*127:0*/ __Vtemp_1294;
    VlWide<4>/*127:0*/ __Vtemp_1298;
    VlWide<4>/*127:0*/ __Vtemp_1302;
    VlWide<4>/*127:0*/ __Vtemp_1306;
    VlWide<4>/*127:0*/ __Vtemp_1310;
    VlWide<4>/*127:0*/ __Vtemp_1314;
    VlWide<4>/*127:0*/ __Vtemp_1318;
    VlWide<4>/*127:0*/ __Vtemp_1322;
    VlWide<4>/*127:0*/ __Vtemp_1326;
    VlWide<4>/*127:0*/ __Vtemp_1330;
    VlWide<4>/*127:0*/ __Vtemp_1334;
    VlWide<4>/*127:0*/ __Vtemp_1338;
    VlWide<4>/*127:0*/ __Vtemp_1342;
    VlWide<4>/*127:0*/ __Vtemp_1346;
    VlWide<4>/*127:0*/ __Vtemp_1350;
    VlWide<4>/*127:0*/ __Vtemp_1354;
    VlWide<4>/*127:0*/ __Vtemp_1358;
    VlWide<4>/*127:0*/ __Vtemp_1362;
    VlWide<4>/*127:0*/ __Vtemp_1366;
    VlWide<4>/*127:0*/ __Vtemp_1370;
    VlWide<4>/*127:0*/ __Vtemp_1374;
    VlWide<4>/*127:0*/ __Vtemp_1378;
    VlWide<4>/*127:0*/ __Vtemp_1382;
    VlWide<4>/*127:0*/ __Vtemp_1386;
    VlWide<4>/*127:0*/ __Vtemp_1390;
    VlWide<4>/*127:0*/ __Vtemp_1394;
    VlWide<4>/*127:0*/ __Vtemp_1398;
    VlWide<4>/*127:0*/ __Vtemp_1402;
    VlWide<4>/*127:0*/ __Vtemp_1406;
    VlWide<4>/*127:0*/ __Vtemp_1410;
    VlWide<4>/*127:0*/ __Vtemp_1414;
    VlWide<4>/*127:0*/ __Vtemp_1418;
    VlWide<4>/*127:0*/ __Vtemp_1422;
    VlWide<4>/*127:0*/ __Vtemp_1426;
    VlWide<4>/*127:0*/ __Vtemp_1430;
    VlWide<4>/*127:0*/ __Vtemp_1434;
    VlWide<4>/*127:0*/ __Vtemp_1438;
    VlWide<4>/*127:0*/ __Vtemp_1442;
    VlWide<4>/*127:0*/ __Vtemp_1446;
    VlWide<4>/*127:0*/ __Vtemp_1450;
    VlWide<4>/*127:0*/ __Vtemp_1454;
    VlWide<4>/*127:0*/ __Vtemp_1458;
    VlWide<4>/*127:0*/ __Vtemp_1462;
    VlWide<4>/*127:0*/ __Vtemp_1466;
    VlWide<4>/*127:0*/ __Vtemp_1470;
    VlWide<4>/*127:0*/ __Vtemp_1474;
    VlWide<4>/*127:0*/ __Vtemp_1478;
    VlWide<4>/*127:0*/ __Vtemp_1482;
    VlWide<4>/*127:0*/ __Vtemp_1486;
    VlWide<4>/*127:0*/ __Vtemp_1490;
    VlWide<4>/*127:0*/ __Vtemp_1494;
    VlWide<4>/*127:0*/ __Vtemp_1498;
    VlWide<4>/*127:0*/ __Vtemp_1502;
    VlWide<4>/*127:0*/ __Vtemp_1506;
    VlWide<4>/*127:0*/ __Vtemp_1510;
    VlWide<4>/*127:0*/ __Vtemp_1514;
    VlWide<4>/*127:0*/ __Vtemp_1518;
    VlWide<4>/*127:0*/ __Vtemp_1522;
    VlWide<4>/*127:0*/ __Vtemp_1526;
    VlWide<4>/*127:0*/ __Vtemp_1530;
    VlWide<4>/*127:0*/ __Vtemp_1534;
    VlWide<4>/*127:0*/ __Vtemp_1538;
    VlWide<4>/*127:0*/ __Vtemp_1542;
    VlWide<4>/*127:0*/ __Vtemp_1546;
    VlWide<4>/*127:0*/ __Vtemp_1550;
    VlWide<4>/*127:0*/ __Vtemp_1554;
    VlWide<4>/*127:0*/ __Vtemp_1558;
    VlWide<4>/*127:0*/ __Vtemp_1562;
    VlWide<4>/*127:0*/ __Vtemp_1566;
    VlWide<4>/*127:0*/ __Vtemp_1570;
    VlWide<4>/*127:0*/ __Vtemp_1574;
    VlWide<4>/*127:0*/ __Vtemp_1578;
    VlWide<4>/*127:0*/ __Vtemp_1582;
    // Body
    VL_WRITEF("functional_coverage: hazard hit counts\n");
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits)) {
        __Vtemp_4[0U] = 0x20484954U;
        __Vtemp_4[1U] = 0x204e4f54U;
        __Vtemp_4[2U] = 0x203c2d2dU;
        __Vtemp_4[3U] = 0x20U;
    } else {
        __Vtemp_4[0U] = 0U;
        __Vtemp_4[1U] = 0U;
        __Vtemp_4[2U] = 0U;
        __Vtemp_4[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_01_dep_rs1_only                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits,
              104,__Vtemp_4.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits)) {
        __Vtemp_8[0U] = 0x20484954U;
        __Vtemp_8[1U] = 0x204e4f54U;
        __Vtemp_8[2U] = 0x203c2d2dU;
        __Vtemp_8[3U] = 0x20U;
    } else {
        __Vtemp_8[0U] = 0U;
        __Vtemp_8[1U] = 0U;
        __Vtemp_8[2U] = 0U;
        __Vtemp_8[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_02_dep_rs2_only                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits,
              104,__Vtemp_8.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits)) {
        __Vtemp_12[0U] = 0x20484954U;
        __Vtemp_12[1U] = 0x204e4f54U;
        __Vtemp_12[2U] = 0x203c2d2dU;
        __Vtemp_12[3U] = 0x20U;
    } else {
        __Vtemp_12[0U] = 0U;
        __Vtemp_12[1U] = 0U;
        __Vtemp_12[2U] = 0U;
        __Vtemp_12[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_03_dep_both                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits,
              104,__Vtemp_12.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits)) {
        __Vtemp_16[0U] = 0x20484954U;
        __Vtemp_16[1U] = 0x204e4f54U;
        __Vtemp_16[2U] = 0x203c2d2dU;
        __Vtemp_16[3U] = 0x20U;
    } else {
        __Vtemp_16[0U] = 0U;
        __Vtemp_16[1U] = 0U;
        __Vtemp_16[2U] = 0U;
        __Vtemp_16[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_04a_load_in_ex_independent              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits,
              104,__Vtemp_16.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits)) {
        __Vtemp_20[0U] = 0x20484954U;
        __Vtemp_20[1U] = 0x204e4f54U;
        __Vtemp_20[2U] = 0x203c2d2dU;
        __Vtemp_20[3U] = 0x20U;
    } else {
        __Vtemp_20[0U] = 0U;
        __Vtemp_20[1U] = 0U;
        __Vtemp_20[2U] = 0U;
        __Vtemp_20[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_04b_no_load_in_ex                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits,
              104,__Vtemp_20.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits)) {
        __Vtemp_24[0U] = 0x20484954U;
        __Vtemp_24[1U] = 0x204e4f54U;
        __Vtemp_24[2U] = 0x203c2d2dU;
        __Vtemp_24[3U] = 0x20U;
    } else {
        __Vtemp_24[0U] = 0U;
        __Vtemp_24[1U] = 0U;
        __Vtemp_24[2U] = 0U;
        __Vtemp_24[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_05_if_stall                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits,
              104,__Vtemp_24.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits)) {
        __Vtemp_28[0U] = 0x20484954U;
        __Vtemp_28[1U] = 0x204e4f54U;
        __Vtemp_28[2U] = 0x203c2d2dU;
        __Vtemp_28[3U] = 0x20U;
    } else {
        __Vtemp_28[0U] = 0U;
        __Vtemp_28[1U] = 0U;
        __Vtemp_28[2U] = 0U;
        __Vtemp_28[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_06_id_stall                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits,
              104,__Vtemp_28.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits)) {
        __Vtemp_32[0U] = 0x20484954U;
        __Vtemp_32[1U] = 0x204e4f54U;
        __Vtemp_32[2U] = 0x203c2d2dU;
        __Vtemp_32[3U] = 0x20U;
    } else {
        __Vtemp_32[0U] = 0U;
        __Vtemp_32[1U] = 0U;
        __Vtemp_32[2U] = 0U;
        __Vtemp_32[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_07_ex_bubble                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits,
              104,__Vtemp_32.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits)) {
        __Vtemp_36[0U] = 0x20484954U;
        __Vtemp_36[1U] = 0x204e4f54U;
        __Vtemp_36[2U] = 0x203c2d2dU;
        __Vtemp_36[3U] = 0x20U;
    } else {
        __Vtemp_36[0U] = 0U;
        __Vtemp_36[1U] = 0U;
        __Vtemp_36[2U] = 0U;
        __Vtemp_36[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_08_all_three                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits,
              104,__Vtemp_36.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits)) {
        __Vtemp_40[0U] = 0x20484954U;
        __Vtemp_40[1U] = 0x204e4f54U;
        __Vtemp_40[2U] = 0x203c2d2dU;
        __Vtemp_40[3U] = 0x20U;
    } else {
        __Vtemp_40[0U] = 0U;
        __Vtemp_40[1U] = 0U;
        __Vtemp_40[2U] = 0U;
        __Vtemp_40[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_09_load_dest_x0                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits,
              104,__Vtemp_40.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits)) {
        __Vtemp_44[0U] = 0x20484954U;
        __Vtemp_44[1U] = 0x204e4f54U;
        __Vtemp_44[2U] = 0x203c2d2dU;
        __Vtemp_44[3U] = 0x20U;
    } else {
        __Vtemp_44[0U] = 0U;
        __Vtemp_44[1U] = 0U;
        __Vtemp_44[2U] = 0U;
        __Vtemp_44[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_10a_invalid_idex_no_stall               : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits,
              104,__Vtemp_44.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits)) {
        __Vtemp_48[0U] = 0x20484954U;
        __Vtemp_48[1U] = 0x204e4f54U;
        __Vtemp_48[2U] = 0x203c2d2dU;
        __Vtemp_48[3U] = 0x20U;
    } else {
        __Vtemp_48[0U] = 0U;
        __Vtemp_48[1U] = 0U;
        __Vtemp_48[2U] = 0U;
        __Vtemp_48[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_11a_invalid_ifid_no_stall               : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits,
              104,__Vtemp_48.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits)) {
        __Vtemp_52[0U] = 0x20484954U;
        __Vtemp_52[1U] = 0x204e4f54U;
        __Vtemp_52[2U] = 0x203c2d2dU;
        __Vtemp_52[3U] = 0x20U;
    } else {
        __Vtemp_52[0U] = 0U;
        __Vtemp_52[1U] = 0U;
        __Vtemp_52[2U] = 0U;
        __Vtemp_52[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_12_alu_dependency_no_stall              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits,
              104,__Vtemp_52.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits)) {
        __Vtemp_56[0U] = 0x20484954U;
        __Vtemp_56[1U] = 0x204e4f54U;
        __Vtemp_56[2U] = 0x203c2d2dU;
        __Vtemp_56[3U] = 0x20U;
    } else {
        __Vtemp_56[0U] = 0U;
        __Vtemp_56[1U] = 0U;
        __Vtemp_56[2U] = 0U;
        __Vtemp_56[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_13_stall_released                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits,
              104,__Vtemp_56.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits)) {
        __Vtemp_60[0U] = 0x20484954U;
        __Vtemp_60[1U] = 0x204e4f54U;
        __Vtemp_60[2U] = 0x203c2d2dU;
        __Vtemp_60[3U] = 0x20U;
    } else {
        __Vtemp_60[0U] = 0U;
        __Vtemp_60[1U] = 0U;
        __Vtemp_60[2U] = 0U;
        __Vtemp_60[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_14_bubble_inserted                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits,
              104,__Vtemp_60.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits)) {
        __Vtemp_64[0U] = 0x20484954U;
        __Vtemp_64[1U] = 0x204e4f54U;
        __Vtemp_64[2U] = 0x203c2d2dU;
        __Vtemp_64[3U] = 0x20U;
    } else {
        __Vtemp_64[0U] = 0U;
        __Vtemp_64[1U] = 0U;
        __Vtemp_64[2U] = 0U;
        __Vtemp_64[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_15_pipeline_resumes                     : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits,
              104,__Vtemp_64.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits)) {
        __Vtemp_68[0U] = 0x20484954U;
        __Vtemp_68[1U] = 0x204e4f54U;
        __Vtemp_68[2U] = 0x203c2d2dU;
        __Vtemp_68[3U] = 0x20U;
    } else {
        __Vtemp_68[0U] = 0U;
        __Vtemp_68[1U] = 0U;
        __Vtemp_68[2U] = 0U;
        __Vtemp_68[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_16a_false_positive_rs2_field            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits,
              104,__Vtemp_68.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits)) {
        __Vtemp_72[0U] = 0x20484954U;
        __Vtemp_72[1U] = 0x204e4f54U;
        __Vtemp_72[2U] = 0x203c2d2dU;
        __Vtemp_72[3U] = 0x20U;
    } else {
        __Vtemp_72[0U] = 0U;
        __Vtemp_72[1U] = 0U;
        __Vtemp_72[2U] = 0U;
        __Vtemp_72[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_16b_false_positive_rs1_field            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits,
              104,__Vtemp_72.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits)) {
        __Vtemp_76[0U] = 0x20484954U;
        __Vtemp_76[1U] = 0x204e4f54U;
        __Vtemp_76[2U] = 0x203c2d2dU;
        __Vtemp_76[3U] = 0x20U;
    } else {
        __Vtemp_76[0U] = 0U;
        __Vtemp_76[1U] = 0U;
        __Vtemp_76[2U] = 0U;
        __Vtemp_76[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_17_stall_with_redirect                  : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits,
              104,__Vtemp_76.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits)) {
        __Vtemp_80[0U] = 0x20484954U;
        __Vtemp_80[1U] = 0x204e4f54U;
        __Vtemp_80[2U] = 0x203c2d2dU;
        __Vtemp_80[3U] = 0x20U;
    } else {
        __Vtemp_80[0U] = 0U;
        __Vtemp_80[1U] = 0U;
        __Vtemp_80[2U] = 0U;
        __Vtemp_80[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_X1a_rs1_only_response                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits,
              104,__Vtemp_80.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits)) {
        __Vtemp_84[0U] = 0x20484954U;
        __Vtemp_84[1U] = 0x204e4f54U;
        __Vtemp_84[2U] = 0x203c2d2dU;
        __Vtemp_84[3U] = 0x20U;
    } else {
        __Vtemp_84[0U] = 0U;
        __Vtemp_84[1U] = 0U;
        __Vtemp_84[2U] = 0U;
        __Vtemp_84[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_X1b_rs2_only_response                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits,
              104,__Vtemp_84.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits)) {
        __Vtemp_88[0U] = 0x20484954U;
        __Vtemp_88[1U] = 0x204e4f54U;
        __Vtemp_88[2U] = 0x203c2d2dU;
        __Vtemp_88[3U] = 0x20U;
    } else {
        __Vtemp_88[0U] = 0U;
        __Vtemp_88[1U] = 0U;
        __Vtemp_88[2U] = 0U;
        __Vtemp_88[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_X1c_both_response                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits,
              104,__Vtemp_88.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits)) {
        __Vtemp_92[0U] = 0x20484954U;
        __Vtemp_92[1U] = 0x204e4f54U;
        __Vtemp_92[2U] = 0x203c2d2dU;
        __Vtemp_92[3U] = 0x20U;
    } else {
        __Vtemp_92[0U] = 0U;
        __Vtemp_92[1U] = 0U;
        __Vtemp_92[2U] = 0U;
        __Vtemp_92[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_X2a_rs1_only_recovery                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits,
              104,__Vtemp_92.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits)) {
        __Vtemp_96[0U] = 0x20484954U;
        __Vtemp_96[1U] = 0x204e4f54U;
        __Vtemp_96[2U] = 0x203c2d2dU;
        __Vtemp_96[3U] = 0x20U;
    } else {
        __Vtemp_96[0U] = 0U;
        __Vtemp_96[1U] = 0U;
        __Vtemp_96[2U] = 0U;
        __Vtemp_96[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_X2b_rs2_only_recovery                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits,
              104,__Vtemp_96.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits)) {
        __Vtemp_100[0U] = 0x20484954U;
        __Vtemp_100[1U] = 0x204e4f54U;
        __Vtemp_100[2U] = 0x203c2d2dU;
        __Vtemp_100[3U] = 0x20U;
    } else {
        __Vtemp_100[0U] = 0U;
        __Vtemp_100[1U] = 0U;
        __Vtemp_100[2U] = 0U;
        __Vtemp_100[3U] = 0U;
    }
    VL_WRITEF("  FC_HZD_X2c_both_recovery                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits,
              104,__Vtemp_100.data());
    ++(vlSymsp->__Vcoverage[3908]);
    VL_WRITEF("functional_coverage: forwarding hit counts\n");
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits)) {
        __Vtemp_104[0U] = 0x20484954U;
        __Vtemp_104[1U] = 0x204e4f54U;
        __Vtemp_104[2U] = 0x203c2d2dU;
        __Vtemp_104[3U] = 0x20U;
    } else {
        __Vtemp_104[0U] = 0U;
        __Vtemp_104[1U] = 0U;
        __Vtemp_104[2U] = 0U;
        __Vtemp_104[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_01_exmem_to_a                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits,
              104,__Vtemp_104.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits)) {
        __Vtemp_108[0U] = 0x20484954U;
        __Vtemp_108[1U] = 0x204e4f54U;
        __Vtemp_108[2U] = 0x203c2d2dU;
        __Vtemp_108[3U] = 0x20U;
    } else {
        __Vtemp_108[0U] = 0U;
        __Vtemp_108[1U] = 0U;
        __Vtemp_108[2U] = 0U;
        __Vtemp_108[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_02_exmem_to_b                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits,
              104,__Vtemp_108.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits)) {
        __Vtemp_112[0U] = 0x20484954U;
        __Vtemp_112[1U] = 0x204e4f54U;
        __Vtemp_112[2U] = 0x203c2d2dU;
        __Vtemp_112[3U] = 0x20U;
    } else {
        __Vtemp_112[0U] = 0U;
        __Vtemp_112[1U] = 0U;
        __Vtemp_112[2U] = 0U;
        __Vtemp_112[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_03_memwb_to_a                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits,
              104,__Vtemp_112.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits)) {
        __Vtemp_116[0U] = 0x20484954U;
        __Vtemp_116[1U] = 0x204e4f54U;
        __Vtemp_116[2U] = 0x203c2d2dU;
        __Vtemp_116[3U] = 0x20U;
    } else {
        __Vtemp_116[0U] = 0U;
        __Vtemp_116[1U] = 0U;
        __Vtemp_116[2U] = 0U;
        __Vtemp_116[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_04_memwb_to_b                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits,
              104,__Vtemp_116.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits)) {
        __Vtemp_120[0U] = 0x20484954U;
        __Vtemp_120[1U] = 0x204e4f54U;
        __Vtemp_120[2U] = 0x203c2d2dU;
        __Vtemp_120[3U] = 0x20U;
    } else {
        __Vtemp_120[0U] = 0U;
        __Vtemp_120[1U] = 0U;
        __Vtemp_120[2U] = 0U;
        __Vtemp_120[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_05a_exmem_priority_a                  : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits,
              104,__Vtemp_120.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits)) {
        __Vtemp_124[0U] = 0x20484954U;
        __Vtemp_124[1U] = 0x204e4f54U;
        __Vtemp_124[2U] = 0x203c2d2dU;
        __Vtemp_124[3U] = 0x20U;
    } else {
        __Vtemp_124[0U] = 0U;
        __Vtemp_124[1U] = 0U;
        __Vtemp_124[2U] = 0U;
        __Vtemp_124[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_05b_exmem_priority_b                  : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits,
              104,__Vtemp_124.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits)) {
        __Vtemp_128[0U] = 0x20484954U;
        __Vtemp_128[1U] = 0x204e4f54U;
        __Vtemp_128[2U] = 0x203c2d2dU;
        __Vtemp_128[3U] = 0x20U;
    } else {
        __Vtemp_128[0U] = 0U;
        __Vtemp_128[1U] = 0U;
        __Vtemp_128[2U] = 0U;
        __Vtemp_128[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_06_no_dependency                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits,
              104,__Vtemp_128.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits)) {
        __Vtemp_132[0U] = 0x20484954U;
        __Vtemp_132[1U] = 0x204e4f54U;
        __Vtemp_132[2U] = 0x203c2d2dU;
        __Vtemp_132[3U] = 0x20U;
    } else {
        __Vtemp_132[0U] = 0U;
        __Vtemp_132[1U] = 0U;
        __Vtemp_132[2U] = 0U;
        __Vtemp_132[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_06b_rs2_unused                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits,
              104,__Vtemp_132.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits)) {
        __Vtemp_136[0U] = 0x20484954U;
        __Vtemp_136[1U] = 0x204e4f54U;
        __Vtemp_136[2U] = 0x203c2d2dU;
        __Vtemp_136[3U] = 0x20U;
    } else {
        __Vtemp_136[0U] = 0U;
        __Vtemp_136[1U] = 0U;
        __Vtemp_136[2U] = 0U;
        __Vtemp_136[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_06c_rs1_unused                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits,
              104,__Vtemp_136.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits)) {
        __Vtemp_140[0U] = 0x20484954U;
        __Vtemp_140[1U] = 0x204e4f54U;
        __Vtemp_140[2U] = 0x203c2d2dU;
        __Vtemp_140[3U] = 0x20U;
    } else {
        __Vtemp_140[0U] = 0U;
        __Vtemp_140[1U] = 0U;
        __Vtemp_140[2U] = 0U;
        __Vtemp_140[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_06d_no_operands_used                  : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits,
              104,__Vtemp_140.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits)) {
        __Vtemp_144[0U] = 0x20484954U;
        __Vtemp_144[1U] = 0x204e4f54U;
        __Vtemp_144[2U] = 0x203c2d2dU;
        __Vtemp_144[3U] = 0x20U;
    } else {
        __Vtemp_144[0U] = 0U;
        __Vtemp_144[1U] = 0U;
        __Vtemp_144[2U] = 0U;
        __Vtemp_144[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_06e_spurious_match_rs2_unused         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits,
              104,__Vtemp_144.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits)) {
        __Vtemp_148[0U] = 0x20484954U;
        __Vtemp_148[1U] = 0x204e4f54U;
        __Vtemp_148[2U] = 0x203c2d2dU;
        __Vtemp_148[3U] = 0x20U;
    } else {
        __Vtemp_148[0U] = 0U;
        __Vtemp_148[1U] = 0U;
        __Vtemp_148[2U] = 0U;
        __Vtemp_148[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_06f_spurious_match_rs1_unused         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits,
              104,__Vtemp_148.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits)) {
        __Vtemp_152[0U] = 0x20484954U;
        __Vtemp_152[1U] = 0x204e4f54U;
        __Vtemp_152[2U] = 0x203c2d2dU;
        __Vtemp_152[3U] = 0x20U;
    } else {
        __Vtemp_152[0U] = 0U;
        __Vtemp_152[1U] = 0U;
        __Vtemp_152[2U] = 0U;
        __Vtemp_152[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_07a_x0_rs1                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits,
              104,__Vtemp_152.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits)) {
        __Vtemp_156[0U] = 0x20484954U;
        __Vtemp_156[1U] = 0x204e4f54U;
        __Vtemp_156[2U] = 0x203c2d2dU;
        __Vtemp_156[3U] = 0x20U;
    } else {
        __Vtemp_156[0U] = 0U;
        __Vtemp_156[1U] = 0U;
        __Vtemp_156[2U] = 0U;
        __Vtemp_156[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_07b_x0_rs2                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits,
              104,__Vtemp_156.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits)) {
        __Vtemp_160[0U] = 0x20484954U;
        __Vtemp_160[1U] = 0x204e4f54U;
        __Vtemp_160[2U] = 0x203c2d2dU;
        __Vtemp_160[3U] = 0x20U;
    } else {
        __Vtemp_160[0U] = 0U;
        __Vtemp_160[1U] = 0U;
        __Vtemp_160[2U] = 0U;
        __Vtemp_160[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_07c_x0_rs1_with_x0_producer           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits,
              104,__Vtemp_160.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits)) {
        __Vtemp_164[0U] = 0x20484954U;
        __Vtemp_164[1U] = 0x204e4f54U;
        __Vtemp_164[2U] = 0x203c2d2dU;
        __Vtemp_164[3U] = 0x20U;
    } else {
        __Vtemp_164[0U] = 0U;
        __Vtemp_164[1U] = 0U;
        __Vtemp_164[2U] = 0U;
        __Vtemp_164[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_07d_x0_rs2_with_x0_producer           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits,
              104,__Vtemp_164.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits)) {
        __Vtemp_168[0U] = 0x20484954U;
        __Vtemp_168[1U] = 0x204e4f54U;
        __Vtemp_168[2U] = 0x203c2d2dU;
        __Vtemp_168[3U] = 0x20U;
    } else {
        __Vtemp_168[0U] = 0U;
        __Vtemp_168[1U] = 0U;
        __Vtemp_168[2U] = 0U;
        __Vtemp_168[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_08a_both_from_exmem                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits,
              104,__Vtemp_168.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits)) {
        __Vtemp_172[0U] = 0x20484954U;
        __Vtemp_172[1U] = 0x204e4f54U;
        __Vtemp_172[2U] = 0x203c2d2dU;
        __Vtemp_172[3U] = 0x20U;
    } else {
        __Vtemp_172[0U] = 0U;
        __Vtemp_172[1U] = 0U;
        __Vtemp_172[2U] = 0U;
        __Vtemp_172[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_08b_both_from_memwb                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits,
              104,__Vtemp_172.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits)) {
        __Vtemp_176[0U] = 0x20484954U;
        __Vtemp_176[1U] = 0x204e4f54U;
        __Vtemp_176[2U] = 0x203c2d2dU;
        __Vtemp_176[3U] = 0x20U;
    } else {
        __Vtemp_176[0U] = 0U;
        __Vtemp_176[1U] = 0U;
        __Vtemp_176[2U] = 0U;
        __Vtemp_176[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_08c_a_exmem_b_memwb                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits,
              104,__Vtemp_176.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits)) {
        __Vtemp_180[0U] = 0x20484954U;
        __Vtemp_180[1U] = 0x204e4f54U;
        __Vtemp_180[2U] = 0x203c2d2dU;
        __Vtemp_180[3U] = 0x20U;
    } else {
        __Vtemp_180[0U] = 0U;
        __Vtemp_180[1U] = 0U;
        __Vtemp_180[2U] = 0U;
        __Vtemp_180[3U] = 0U;
    }
    VL_WRITEF("  FC_FWD_08d_a_memwb_b_exmem                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits,
              104,__Vtemp_180.data());
    ++(vlSymsp->__Vcoverage[4022]);
    VL_WRITEF("\nfunctional_coverage: instruction hit counts\n");
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [0U])) {
        __Vtemp_184[0U] = 0x20484954U;
        __Vtemp_184[1U] = 0x204e4f54U;
        __Vtemp_184[2U] = 0x203c2d2dU;
        __Vtemp_184[3U] = 0x20U;
    } else {
        __Vtemp_184[0U] = 0U;
        __Vtemp_184[1U] = 0U;
        __Vtemp_184[2U] = 0U;
        __Vtemp_184[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_R                                : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [0U],104,__Vtemp_184.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [1U])) {
        __Vtemp_188[0U] = 0x20484954U;
        __Vtemp_188[1U] = 0x204e4f54U;
        __Vtemp_188[2U] = 0x203c2d2dU;
        __Vtemp_188[3U] = 0x20U;
    } else {
        __Vtemp_188[0U] = 0U;
        __Vtemp_188[1U] = 0U;
        __Vtemp_188[2U] = 0U;
        __Vtemp_188[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_I_ALU                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [1U],104,__Vtemp_188.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [2U])) {
        __Vtemp_192[0U] = 0x20484954U;
        __Vtemp_192[1U] = 0x204e4f54U;
        __Vtemp_192[2U] = 0x203c2d2dU;
        __Vtemp_192[3U] = 0x20U;
    } else {
        __Vtemp_192[0U] = 0U;
        __Vtemp_192[1U] = 0U;
        __Vtemp_192[2U] = 0U;
        __Vtemp_192[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_I_LOAD                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [2U],104,__Vtemp_192.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [3U])) {
        __Vtemp_196[0U] = 0x20484954U;
        __Vtemp_196[1U] = 0x204e4f54U;
        __Vtemp_196[2U] = 0x203c2d2dU;
        __Vtemp_196[3U] = 0x20U;
    } else {
        __Vtemp_196[0U] = 0U;
        __Vtemp_196[1U] = 0U;
        __Vtemp_196[2U] = 0U;
        __Vtemp_196[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_I_JALR                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [3U],104,__Vtemp_196.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [4U])) {
        __Vtemp_200[0U] = 0x20484954U;
        __Vtemp_200[1U] = 0x204e4f54U;
        __Vtemp_200[2U] = 0x203c2d2dU;
        __Vtemp_200[3U] = 0x20U;
    } else {
        __Vtemp_200[0U] = 0U;
        __Vtemp_200[1U] = 0U;
        __Vtemp_200[2U] = 0U;
        __Vtemp_200[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_S                                : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [4U],104,__Vtemp_200.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [5U])) {
        __Vtemp_204[0U] = 0x20484954U;
        __Vtemp_204[1U] = 0x204e4f54U;
        __Vtemp_204[2U] = 0x203c2d2dU;
        __Vtemp_204[3U] = 0x20U;
    } else {
        __Vtemp_204[0U] = 0U;
        __Vtemp_204[1U] = 0U;
        __Vtemp_204[2U] = 0U;
        __Vtemp_204[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_B                                : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [5U],104,__Vtemp_204.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [6U])) {
        __Vtemp_208[0U] = 0x20484954U;
        __Vtemp_208[1U] = 0x204e4f54U;
        __Vtemp_208[2U] = 0x203c2d2dU;
        __Vtemp_208[3U] = 0x20U;
    } else {
        __Vtemp_208[0U] = 0U;
        __Vtemp_208[1U] = 0U;
        __Vtemp_208[2U] = 0U;
        __Vtemp_208[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_U                                : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [6U],104,__Vtemp_208.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [7U])) {
        __Vtemp_212[0U] = 0x20484954U;
        __Vtemp_212[1U] = 0x204e4f54U;
        __Vtemp_212[2U] = 0x203c2d2dU;
        __Vtemp_212[3U] = 0x20U;
    } else {
        __Vtemp_212[0U] = 0U;
        __Vtemp_212[1U] = 0U;
        __Vtemp_212[2U] = 0U;
        __Vtemp_212[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_J                                : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [7U],104,__Vtemp_212.data());
    ++(vlSymsp->__Vcoverage[4764]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [8U])) {
        __Vtemp_216[0U] = 0x20484954U;
        __Vtemp_216[1U] = 0x204e4f54U;
        __Vtemp_216[2U] = 0x203c2d2dU;
        __Vtemp_216[3U] = 0x20U;
    } else {
        __Vtemp_216[0U] = 0U;
        __Vtemp_216[1U] = 0U;
        __Vtemp_216[2U] = 0U;
        __Vtemp_216[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_SYS                              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [8U],104,__Vtemp_216.data());
    ++(vlSymsp->__Vcoverage[4764]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__unnamedblk13__DOT__ce = 9U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
         [9U])) {
        __Vtemp_220[0U] = 0x20484954U;
        __Vtemp_220[1U] = 0x204e4f54U;
        __Vtemp_220[2U] = 0x203c2d2dU;
        __Vtemp_220[3U] = 0x20U;
    } else {
        __Vtemp_220[0U] = 0U;
        __Vtemp_220[1U] = 0U;
        __Vtemp_220[2U] = 0U;
        __Vtemp_220[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_CAT_CAT_ILLEGAL                          : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
              [9U],104,__Vtemp_220.data());
    ++(vlSymsp->__Vcoverage[4764]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk12__DOT__k = 0xaU;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0U])) {
        __Vtemp_224[0U] = 0x20484954U;
        __Vtemp_224[1U] = 0x204e4f54U;
        __Vtemp_224[2U] = 0x203c2d2dU;
        __Vtemp_224[3U] = 0x20U;
    } else {
        __Vtemp_224[0U] = 0U;
        __Vtemp_224[1U] = 0U;
        __Vtemp_224[2U] = 0U;
        __Vtemp_224[3U] = 0U;
    }
    __Vtemp_225 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_225),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0U],104,__Vtemp_224.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [1U])) {
        __Vtemp_229[0U] = 0x20484954U;
        __Vtemp_229[1U] = 0x204e4f54U;
        __Vtemp_229[2U] = 0x203c2d2dU;
        __Vtemp_229[3U] = 0x20U;
    } else {
        __Vtemp_229[0U] = 0U;
        __Vtemp_229[1U] = 0U;
        __Vtemp_229[2U] = 0U;
        __Vtemp_229[3U] = 0U;
    }
    __Vtemp_230 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(1U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_230),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [1U],104,__Vtemp_229.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [2U])) {
        __Vtemp_234[0U] = 0x20484954U;
        __Vtemp_234[1U] = 0x204e4f54U;
        __Vtemp_234[2U] = 0x203c2d2dU;
        __Vtemp_234[3U] = 0x20U;
    } else {
        __Vtemp_234[0U] = 0U;
        __Vtemp_234[1U] = 0U;
        __Vtemp_234[2U] = 0U;
        __Vtemp_234[3U] = 0U;
    }
    __Vtemp_235 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(2U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_235),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [2U],104,__Vtemp_234.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [3U])) {
        __Vtemp_239[0U] = 0x20484954U;
        __Vtemp_239[1U] = 0x204e4f54U;
        __Vtemp_239[2U] = 0x203c2d2dU;
        __Vtemp_239[3U] = 0x20U;
    } else {
        __Vtemp_239[0U] = 0U;
        __Vtemp_239[1U] = 0U;
        __Vtemp_239[2U] = 0U;
        __Vtemp_239[3U] = 0U;
    }
    __Vtemp_240 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(3U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_240),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [3U],104,__Vtemp_239.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [4U])) {
        __Vtemp_244[0U] = 0x20484954U;
        __Vtemp_244[1U] = 0x204e4f54U;
        __Vtemp_244[2U] = 0x203c2d2dU;
        __Vtemp_244[3U] = 0x20U;
    } else {
        __Vtemp_244[0U] = 0U;
        __Vtemp_244[1U] = 0U;
        __Vtemp_244[2U] = 0U;
        __Vtemp_244[3U] = 0U;
    }
    __Vtemp_245 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(4U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_245),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [4U],104,__Vtemp_244.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [5U])) {
        __Vtemp_249[0U] = 0x20484954U;
        __Vtemp_249[1U] = 0x204e4f54U;
        __Vtemp_249[2U] = 0x203c2d2dU;
        __Vtemp_249[3U] = 0x20U;
    } else {
        __Vtemp_249[0U] = 0U;
        __Vtemp_249[1U] = 0U;
        __Vtemp_249[2U] = 0U;
        __Vtemp_249[3U] = 0U;
    }
    __Vtemp_250 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(5U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_250),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [5U],104,__Vtemp_249.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [6U])) {
        __Vtemp_254[0U] = 0x20484954U;
        __Vtemp_254[1U] = 0x204e4f54U;
        __Vtemp_254[2U] = 0x203c2d2dU;
        __Vtemp_254[3U] = 0x20U;
    } else {
        __Vtemp_254[0U] = 0U;
        __Vtemp_254[1U] = 0U;
        __Vtemp_254[2U] = 0U;
        __Vtemp_254[3U] = 0U;
    }
    __Vtemp_255 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(6U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_255),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [6U],104,__Vtemp_254.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [7U])) {
        __Vtemp_259[0U] = 0x20484954U;
        __Vtemp_259[1U] = 0x204e4f54U;
        __Vtemp_259[2U] = 0x203c2d2dU;
        __Vtemp_259[3U] = 0x20U;
    } else {
        __Vtemp_259[0U] = 0U;
        __Vtemp_259[1U] = 0U;
        __Vtemp_259[2U] = 0U;
        __Vtemp_259[3U] = 0U;
    }
    __Vtemp_260 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(7U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_260),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [7U],104,__Vtemp_259.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [8U])) {
        __Vtemp_264[0U] = 0x20484954U;
        __Vtemp_264[1U] = 0x204e4f54U;
        __Vtemp_264[2U] = 0x203c2d2dU;
        __Vtemp_264[3U] = 0x20U;
    } else {
        __Vtemp_264[0U] = 0U;
        __Vtemp_264[1U] = 0U;
        __Vtemp_264[2U] = 0U;
        __Vtemp_264[3U] = 0U;
    }
    __Vtemp_265 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(8U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_265),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [8U],104,__Vtemp_264.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [9U])) {
        __Vtemp_269[0U] = 0x20484954U;
        __Vtemp_269[1U] = 0x204e4f54U;
        __Vtemp_269[2U] = 0x203c2d2dU;
        __Vtemp_269[3U] = 0x20U;
    } else {
        __Vtemp_269[0U] = 0U;
        __Vtemp_269[1U] = 0U;
        __Vtemp_269[2U] = 0U;
        __Vtemp_269[3U] = 0U;
    }
    __Vtemp_270 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(9U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_270),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [9U],104,__Vtemp_269.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0xaU])) {
        __Vtemp_274[0U] = 0x20484954U;
        __Vtemp_274[1U] = 0x204e4f54U;
        __Vtemp_274[2U] = 0x203c2d2dU;
        __Vtemp_274[3U] = 0x20U;
    } else {
        __Vtemp_274[0U] = 0U;
        __Vtemp_274[1U] = 0U;
        __Vtemp_274[2U] = 0U;
        __Vtemp_274[3U] = 0U;
    }
    __Vtemp_275 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0xaU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_275),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0xaU],104,__Vtemp_274.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0xbU])) {
        __Vtemp_279[0U] = 0x20484954U;
        __Vtemp_279[1U] = 0x204e4f54U;
        __Vtemp_279[2U] = 0x203c2d2dU;
        __Vtemp_279[3U] = 0x20U;
    } else {
        __Vtemp_279[0U] = 0U;
        __Vtemp_279[1U] = 0U;
        __Vtemp_279[2U] = 0U;
        __Vtemp_279[3U] = 0U;
    }
    __Vtemp_280 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0xbU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_280),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0xbU],104,__Vtemp_279.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0xcU])) {
        __Vtemp_284[0U] = 0x20484954U;
        __Vtemp_284[1U] = 0x204e4f54U;
        __Vtemp_284[2U] = 0x203c2d2dU;
        __Vtemp_284[3U] = 0x20U;
    } else {
        __Vtemp_284[0U] = 0U;
        __Vtemp_284[1U] = 0U;
        __Vtemp_284[2U] = 0U;
        __Vtemp_284[3U] = 0U;
    }
    __Vtemp_285 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0xcU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_285),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0xcU],104,__Vtemp_284.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0xdU])) {
        __Vtemp_289[0U] = 0x20484954U;
        __Vtemp_289[1U] = 0x204e4f54U;
        __Vtemp_289[2U] = 0x203c2d2dU;
        __Vtemp_289[3U] = 0x20U;
    } else {
        __Vtemp_289[0U] = 0U;
        __Vtemp_289[1U] = 0U;
        __Vtemp_289[2U] = 0U;
        __Vtemp_289[3U] = 0U;
    }
    __Vtemp_290 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0xdU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_290),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0xdU],104,__Vtemp_289.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0xeU])) {
        __Vtemp_294[0U] = 0x20484954U;
        __Vtemp_294[1U] = 0x204e4f54U;
        __Vtemp_294[2U] = 0x203c2d2dU;
        __Vtemp_294[3U] = 0x20U;
    } else {
        __Vtemp_294[0U] = 0U;
        __Vtemp_294[1U] = 0U;
        __Vtemp_294[2U] = 0U;
        __Vtemp_294[3U] = 0U;
    }
    __Vtemp_295 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0xeU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_295),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0xeU],104,__Vtemp_294.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0xfU])) {
        __Vtemp_299[0U] = 0x20484954U;
        __Vtemp_299[1U] = 0x204e4f54U;
        __Vtemp_299[2U] = 0x203c2d2dU;
        __Vtemp_299[3U] = 0x20U;
    } else {
        __Vtemp_299[0U] = 0U;
        __Vtemp_299[1U] = 0U;
        __Vtemp_299[2U] = 0U;
        __Vtemp_299[3U] = 0U;
    }
    __Vtemp_300 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0xfU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_300),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0xfU],104,__Vtemp_299.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x10U])) {
        __Vtemp_304[0U] = 0x20484954U;
        __Vtemp_304[1U] = 0x204e4f54U;
        __Vtemp_304[2U] = 0x203c2d2dU;
        __Vtemp_304[3U] = 0x20U;
    } else {
        __Vtemp_304[0U] = 0U;
        __Vtemp_304[1U] = 0U;
        __Vtemp_304[2U] = 0U;
        __Vtemp_304[3U] = 0U;
    }
    __Vtemp_305 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x10U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_305),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x10U],104,__Vtemp_304.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x11U])) {
        __Vtemp_309[0U] = 0x20484954U;
        __Vtemp_309[1U] = 0x204e4f54U;
        __Vtemp_309[2U] = 0x203c2d2dU;
        __Vtemp_309[3U] = 0x20U;
    } else {
        __Vtemp_309[0U] = 0U;
        __Vtemp_309[1U] = 0U;
        __Vtemp_309[2U] = 0U;
        __Vtemp_309[3U] = 0U;
    }
    __Vtemp_310 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x11U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_310),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x11U],104,__Vtemp_309.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x12U])) {
        __Vtemp_314[0U] = 0x20484954U;
        __Vtemp_314[1U] = 0x204e4f54U;
        __Vtemp_314[2U] = 0x203c2d2dU;
        __Vtemp_314[3U] = 0x20U;
    } else {
        __Vtemp_314[0U] = 0U;
        __Vtemp_314[1U] = 0U;
        __Vtemp_314[2U] = 0U;
        __Vtemp_314[3U] = 0U;
    }
    __Vtemp_315 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x12U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_315),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x12U],104,__Vtemp_314.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x13U])) {
        __Vtemp_319[0U] = 0x20484954U;
        __Vtemp_319[1U] = 0x204e4f54U;
        __Vtemp_319[2U] = 0x203c2d2dU;
        __Vtemp_319[3U] = 0x20U;
    } else {
        __Vtemp_319[0U] = 0U;
        __Vtemp_319[1U] = 0U;
        __Vtemp_319[2U] = 0U;
        __Vtemp_319[3U] = 0U;
    }
    __Vtemp_320 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x13U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_320),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x13U],104,__Vtemp_319.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x14U])) {
        __Vtemp_324[0U] = 0x20484954U;
        __Vtemp_324[1U] = 0x204e4f54U;
        __Vtemp_324[2U] = 0x203c2d2dU;
        __Vtemp_324[3U] = 0x20U;
    } else {
        __Vtemp_324[0U] = 0U;
        __Vtemp_324[1U] = 0U;
        __Vtemp_324[2U] = 0U;
        __Vtemp_324[3U] = 0U;
    }
    __Vtemp_325 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x14U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_325),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x14U],104,__Vtemp_324.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x15U])) {
        __Vtemp_329[0U] = 0x20484954U;
        __Vtemp_329[1U] = 0x204e4f54U;
        __Vtemp_329[2U] = 0x203c2d2dU;
        __Vtemp_329[3U] = 0x20U;
    } else {
        __Vtemp_329[0U] = 0U;
        __Vtemp_329[1U] = 0U;
        __Vtemp_329[2U] = 0U;
        __Vtemp_329[3U] = 0U;
    }
    __Vtemp_330 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x15U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_330),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x15U],104,__Vtemp_329.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x16U])) {
        __Vtemp_334[0U] = 0x20484954U;
        __Vtemp_334[1U] = 0x204e4f54U;
        __Vtemp_334[2U] = 0x203c2d2dU;
        __Vtemp_334[3U] = 0x20U;
    } else {
        __Vtemp_334[0U] = 0U;
        __Vtemp_334[1U] = 0U;
        __Vtemp_334[2U] = 0U;
        __Vtemp_334[3U] = 0U;
    }
    __Vtemp_335 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x16U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_335),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x16U],104,__Vtemp_334.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x17U])) {
        __Vtemp_339[0U] = 0x20484954U;
        __Vtemp_339[1U] = 0x204e4f54U;
        __Vtemp_339[2U] = 0x203c2d2dU;
        __Vtemp_339[3U] = 0x20U;
    } else {
        __Vtemp_339[0U] = 0U;
        __Vtemp_339[1U] = 0U;
        __Vtemp_339[2U] = 0U;
        __Vtemp_339[3U] = 0U;
    }
    __Vtemp_340 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x17U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_340),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x17U],104,__Vtemp_339.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x18U])) {
        __Vtemp_344[0U] = 0x20484954U;
        __Vtemp_344[1U] = 0x204e4f54U;
        __Vtemp_344[2U] = 0x203c2d2dU;
        __Vtemp_344[3U] = 0x20U;
    } else {
        __Vtemp_344[0U] = 0U;
        __Vtemp_344[1U] = 0U;
        __Vtemp_344[2U] = 0U;
        __Vtemp_344[3U] = 0U;
    }
    __Vtemp_345 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x18U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_345),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x18U],104,__Vtemp_344.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x19U])) {
        __Vtemp_349[0U] = 0x20484954U;
        __Vtemp_349[1U] = 0x204e4f54U;
        __Vtemp_349[2U] = 0x203c2d2dU;
        __Vtemp_349[3U] = 0x20U;
    } else {
        __Vtemp_349[0U] = 0U;
        __Vtemp_349[1U] = 0U;
        __Vtemp_349[2U] = 0U;
        __Vtemp_349[3U] = 0U;
    }
    __Vtemp_350 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x19U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_350),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x19U],104,__Vtemp_349.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x1aU])) {
        __Vtemp_354[0U] = 0x20484954U;
        __Vtemp_354[1U] = 0x204e4f54U;
        __Vtemp_354[2U] = 0x203c2d2dU;
        __Vtemp_354[3U] = 0x20U;
    } else {
        __Vtemp_354[0U] = 0U;
        __Vtemp_354[1U] = 0U;
        __Vtemp_354[2U] = 0U;
        __Vtemp_354[3U] = 0U;
    }
    __Vtemp_355 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x1aU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_355),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x1aU],104,__Vtemp_354.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x1bU])) {
        __Vtemp_359[0U] = 0x20484954U;
        __Vtemp_359[1U] = 0x204e4f54U;
        __Vtemp_359[2U] = 0x203c2d2dU;
        __Vtemp_359[3U] = 0x20U;
    } else {
        __Vtemp_359[0U] = 0U;
        __Vtemp_359[1U] = 0U;
        __Vtemp_359[2U] = 0U;
        __Vtemp_359[3U] = 0U;
    }
    __Vtemp_360 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x1bU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_360),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x1bU],104,__Vtemp_359.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x1cU])) {
        __Vtemp_364[0U] = 0x20484954U;
        __Vtemp_364[1U] = 0x204e4f54U;
        __Vtemp_364[2U] = 0x203c2d2dU;
        __Vtemp_364[3U] = 0x20U;
    } else {
        __Vtemp_364[0U] = 0U;
        __Vtemp_364[1U] = 0U;
        __Vtemp_364[2U] = 0U;
        __Vtemp_364[3U] = 0U;
    }
    __Vtemp_365 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x1cU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_365),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x1cU],104,__Vtemp_364.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x1dU])) {
        __Vtemp_369[0U] = 0x20484954U;
        __Vtemp_369[1U] = 0x204e4f54U;
        __Vtemp_369[2U] = 0x203c2d2dU;
        __Vtemp_369[3U] = 0x20U;
    } else {
        __Vtemp_369[0U] = 0U;
        __Vtemp_369[1U] = 0U;
        __Vtemp_369[2U] = 0U;
        __Vtemp_369[3U] = 0U;
    }
    __Vtemp_370 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x1dU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_370),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x1dU],104,__Vtemp_369.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x1eU])) {
        __Vtemp_374[0U] = 0x20484954U;
        __Vtemp_374[1U] = 0x204e4f54U;
        __Vtemp_374[2U] = 0x203c2d2dU;
        __Vtemp_374[3U] = 0x20U;
    } else {
        __Vtemp_374[0U] = 0U;
        __Vtemp_374[1U] = 0U;
        __Vtemp_374[2U] = 0U;
        __Vtemp_374[3U] = 0U;
    }
    __Vtemp_375 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x1eU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_375),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x1eU],104,__Vtemp_374.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x1fU])) {
        __Vtemp_379[0U] = 0x20484954U;
        __Vtemp_379[1U] = 0x204e4f54U;
        __Vtemp_379[2U] = 0x203c2d2dU;
        __Vtemp_379[3U] = 0x20U;
    } else {
        __Vtemp_379[0U] = 0U;
        __Vtemp_379[1U] = 0U;
        __Vtemp_379[2U] = 0U;
        __Vtemp_379[3U] = 0U;
    }
    __Vtemp_380 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x1fU);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_380),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x1fU],104,__Vtemp_379.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x20U])) {
        __Vtemp_384[0U] = 0x20484954U;
        __Vtemp_384[1U] = 0x204e4f54U;
        __Vtemp_384[2U] = 0x203c2d2dU;
        __Vtemp_384[3U] = 0x20U;
    } else {
        __Vtemp_384[0U] = 0U;
        __Vtemp_384[1U] = 0U;
        __Vtemp_384[2U] = 0U;
        __Vtemp_384[3U] = 0U;
    }
    __Vtemp_385 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x20U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_385),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x20U],104,__Vtemp_384.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x21U])) {
        __Vtemp_389[0U] = 0x20484954U;
        __Vtemp_389[1U] = 0x204e4f54U;
        __Vtemp_389[2U] = 0x203c2d2dU;
        __Vtemp_389[3U] = 0x20U;
    } else {
        __Vtemp_389[0U] = 0U;
        __Vtemp_389[1U] = 0U;
        __Vtemp_389[2U] = 0U;
        __Vtemp_389[3U] = 0U;
    }
    __Vtemp_390 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x21U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_390),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x21U],104,__Vtemp_389.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x22U])) {
        __Vtemp_394[0U] = 0x20484954U;
        __Vtemp_394[1U] = 0x204e4f54U;
        __Vtemp_394[2U] = 0x203c2d2dU;
        __Vtemp_394[3U] = 0x20U;
    } else {
        __Vtemp_394[0U] = 0U;
        __Vtemp_394[1U] = 0U;
        __Vtemp_394[2U] = 0U;
        __Vtemp_394[3U] = 0U;
    }
    __Vtemp_395 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x22U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_395),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x22U],104,__Vtemp_394.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x23U])) {
        __Vtemp_399[0U] = 0x20484954U;
        __Vtemp_399[1U] = 0x204e4f54U;
        __Vtemp_399[2U] = 0x203c2d2dU;
        __Vtemp_399[3U] = 0x20U;
    } else {
        __Vtemp_399[0U] = 0U;
        __Vtemp_399[1U] = 0U;
        __Vtemp_399[2U] = 0U;
        __Vtemp_399[3U] = 0U;
    }
    __Vtemp_400 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x23U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_400),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x23U],104,__Vtemp_399.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x24U])) {
        __Vtemp_404[0U] = 0x20484954U;
        __Vtemp_404[1U] = 0x204e4f54U;
        __Vtemp_404[2U] = 0x203c2d2dU;
        __Vtemp_404[3U] = 0x20U;
    } else {
        __Vtemp_404[0U] = 0U;
        __Vtemp_404[1U] = 0U;
        __Vtemp_404[2U] = 0U;
        __Vtemp_404[3U] = 0U;
    }
    __Vtemp_405 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x24U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_405),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x24U],104,__Vtemp_404.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x25U])) {
        __Vtemp_409[0U] = 0x20484954U;
        __Vtemp_409[1U] = 0x204e4f54U;
        __Vtemp_409[2U] = 0x203c2d2dU;
        __Vtemp_409[3U] = 0x20U;
    } else {
        __Vtemp_409[0U] = 0U;
        __Vtemp_409[1U] = 0U;
        __Vtemp_409[2U] = 0U;
        __Vtemp_409[3U] = 0U;
    }
    __Vtemp_410 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x25U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_410),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x25U],104,__Vtemp_409.data());
    ++(vlSymsp->__Vcoverage[4765]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x26U])) {
        __Vtemp_414[0U] = 0x20484954U;
        __Vtemp_414[1U] = 0x204e4f54U;
        __Vtemp_414[2U] = 0x203c2d2dU;
        __Vtemp_414[3U] = 0x20U;
    } else {
        __Vtemp_414[0U] = 0U;
        __Vtemp_414[1U] = 0U;
        __Vtemp_414[2U] = 0U;
        __Vtemp_414[3U] = 0U;
    }
    __Vtemp_415 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x26U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_415),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x26U],104,__Vtemp_414.data());
    ++(vlSymsp->__Vcoverage[4765]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__unnamedblk15__DOT__ie = 0x27U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
         [0x27U])) {
        __Vtemp_419[0U] = 0x20484954U;
        __Vtemp_419[1U] = 0x204e4f54U;
        __Vtemp_419[2U] = 0x203c2d2dU;
        __Vtemp_419[3U] = 0x20U;
    } else {
        __Vtemp_419[0U] = 0U;
        __Vtemp_419[1U] = 0U;
        __Vtemp_419[2U] = 0U;
        __Vtemp_419[3U] = 0U;
    }
    __Vtemp_420 = Vtb_core___024unit::__Venumtab_enum_name1
        .at(0x27U);
    VL_WRITEF("  FC_INS_INSN_%-34@ : %0#%s\n",-1,&(__Vtemp_420),
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
              [0x27U],104,__Vtemp_419.data());
    ++(vlSymsp->__Vcoverage[4765]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk14__DOT__k = 0x28U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0U])) {
        __Vtemp_424[0U] = 0x20484954U;
        __Vtemp_424[1U] = 0x204e4f54U;
        __Vtemp_424[2U] = 0x203c2d2dU;
        __Vtemp_424[3U] = 0x20U;
    } else {
        __Vtemp_424[0U] = 0U;
        __Vtemp_424[1U] = 0U;
        __Vtemp_424[2U] = 0U;
        __Vtemp_424[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x0 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0U],104,__Vtemp_424.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [1U])) {
        __Vtemp_428[0U] = 0x20484954U;
        __Vtemp_428[1U] = 0x204e4f54U;
        __Vtemp_428[2U] = 0x203c2d2dU;
        __Vtemp_428[3U] = 0x20U;
    } else {
        __Vtemp_428[0U] = 0U;
        __Vtemp_428[1U] = 0U;
        __Vtemp_428[2U] = 0U;
        __Vtemp_428[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x1 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [1U],104,__Vtemp_428.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [2U])) {
        __Vtemp_432[0U] = 0x20484954U;
        __Vtemp_432[1U] = 0x204e4f54U;
        __Vtemp_432[2U] = 0x203c2d2dU;
        __Vtemp_432[3U] = 0x20U;
    } else {
        __Vtemp_432[0U] = 0U;
        __Vtemp_432[1U] = 0U;
        __Vtemp_432[2U] = 0U;
        __Vtemp_432[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x2 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [2U],104,__Vtemp_432.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [3U])) {
        __Vtemp_436[0U] = 0x20484954U;
        __Vtemp_436[1U] = 0x204e4f54U;
        __Vtemp_436[2U] = 0x203c2d2dU;
        __Vtemp_436[3U] = 0x20U;
    } else {
        __Vtemp_436[0U] = 0U;
        __Vtemp_436[1U] = 0U;
        __Vtemp_436[2U] = 0U;
        __Vtemp_436[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x3 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [3U],104,__Vtemp_436.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [4U])) {
        __Vtemp_440[0U] = 0x20484954U;
        __Vtemp_440[1U] = 0x204e4f54U;
        __Vtemp_440[2U] = 0x203c2d2dU;
        __Vtemp_440[3U] = 0x20U;
    } else {
        __Vtemp_440[0U] = 0U;
        __Vtemp_440[1U] = 0U;
        __Vtemp_440[2U] = 0U;
        __Vtemp_440[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x4 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [4U],104,__Vtemp_440.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [5U])) {
        __Vtemp_444[0U] = 0x20484954U;
        __Vtemp_444[1U] = 0x204e4f54U;
        __Vtemp_444[2U] = 0x203c2d2dU;
        __Vtemp_444[3U] = 0x20U;
    } else {
        __Vtemp_444[0U] = 0U;
        __Vtemp_444[1U] = 0U;
        __Vtemp_444[2U] = 0U;
        __Vtemp_444[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x5 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [5U],104,__Vtemp_444.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [6U])) {
        __Vtemp_448[0U] = 0x20484954U;
        __Vtemp_448[1U] = 0x204e4f54U;
        __Vtemp_448[2U] = 0x203c2d2dU;
        __Vtemp_448[3U] = 0x20U;
    } else {
        __Vtemp_448[0U] = 0U;
        __Vtemp_448[1U] = 0U;
        __Vtemp_448[2U] = 0U;
        __Vtemp_448[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x6 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [6U],104,__Vtemp_448.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [7U])) {
        __Vtemp_452[0U] = 0x20484954U;
        __Vtemp_452[1U] = 0x204e4f54U;
        __Vtemp_452[2U] = 0x203c2d2dU;
        __Vtemp_452[3U] = 0x20U;
    } else {
        __Vtemp_452[0U] = 0U;
        __Vtemp_452[1U] = 0U;
        __Vtemp_452[2U] = 0U;
        __Vtemp_452[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x7 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [7U],104,__Vtemp_452.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [8U])) {
        __Vtemp_456[0U] = 0x20484954U;
        __Vtemp_456[1U] = 0x204e4f54U;
        __Vtemp_456[2U] = 0x203c2d2dU;
        __Vtemp_456[3U] = 0x20U;
    } else {
        __Vtemp_456[0U] = 0U;
        __Vtemp_456[1U] = 0U;
        __Vtemp_456[2U] = 0U;
        __Vtemp_456[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x8 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [8U],104,__Vtemp_456.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [9U])) {
        __Vtemp_460[0U] = 0x20484954U;
        __Vtemp_460[1U] = 0x204e4f54U;
        __Vtemp_460[2U] = 0x203c2d2dU;
        __Vtemp_460[3U] = 0x20U;
    } else {
        __Vtemp_460[0U] = 0U;
        __Vtemp_460[1U] = 0U;
        __Vtemp_460[2U] = 0U;
        __Vtemp_460[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x9 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [9U],104,__Vtemp_460.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0xaU])) {
        __Vtemp_464[0U] = 0x20484954U;
        __Vtemp_464[1U] = 0x204e4f54U;
        __Vtemp_464[2U] = 0x203c2d2dU;
        __Vtemp_464[3U] = 0x20U;
    } else {
        __Vtemp_464[0U] = 0U;
        __Vtemp_464[1U] = 0U;
        __Vtemp_464[2U] = 0U;
        __Vtemp_464[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x10 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0xaU],104,__Vtemp_464.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0xbU])) {
        __Vtemp_468[0U] = 0x20484954U;
        __Vtemp_468[1U] = 0x204e4f54U;
        __Vtemp_468[2U] = 0x203c2d2dU;
        __Vtemp_468[3U] = 0x20U;
    } else {
        __Vtemp_468[0U] = 0U;
        __Vtemp_468[1U] = 0U;
        __Vtemp_468[2U] = 0U;
        __Vtemp_468[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x11 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0xbU],104,__Vtemp_468.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0xcU])) {
        __Vtemp_472[0U] = 0x20484954U;
        __Vtemp_472[1U] = 0x204e4f54U;
        __Vtemp_472[2U] = 0x203c2d2dU;
        __Vtemp_472[3U] = 0x20U;
    } else {
        __Vtemp_472[0U] = 0U;
        __Vtemp_472[1U] = 0U;
        __Vtemp_472[2U] = 0U;
        __Vtemp_472[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x12 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0xcU],104,__Vtemp_472.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0xdU])) {
        __Vtemp_476[0U] = 0x20484954U;
        __Vtemp_476[1U] = 0x204e4f54U;
        __Vtemp_476[2U] = 0x203c2d2dU;
        __Vtemp_476[3U] = 0x20U;
    } else {
        __Vtemp_476[0U] = 0U;
        __Vtemp_476[1U] = 0U;
        __Vtemp_476[2U] = 0U;
        __Vtemp_476[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x13 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0xdU],104,__Vtemp_476.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0xeU])) {
        __Vtemp_480[0U] = 0x20484954U;
        __Vtemp_480[1U] = 0x204e4f54U;
        __Vtemp_480[2U] = 0x203c2d2dU;
        __Vtemp_480[3U] = 0x20U;
    } else {
        __Vtemp_480[0U] = 0U;
        __Vtemp_480[1U] = 0U;
        __Vtemp_480[2U] = 0U;
        __Vtemp_480[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x14 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0xeU],104,__Vtemp_480.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0xfU])) {
        __Vtemp_484[0U] = 0x20484954U;
        __Vtemp_484[1U] = 0x204e4f54U;
        __Vtemp_484[2U] = 0x203c2d2dU;
        __Vtemp_484[3U] = 0x20U;
    } else {
        __Vtemp_484[0U] = 0U;
        __Vtemp_484[1U] = 0U;
        __Vtemp_484[2U] = 0U;
        __Vtemp_484[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x15 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0xfU],104,__Vtemp_484.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x10U])) {
        __Vtemp_488[0U] = 0x20484954U;
        __Vtemp_488[1U] = 0x204e4f54U;
        __Vtemp_488[2U] = 0x203c2d2dU;
        __Vtemp_488[3U] = 0x20U;
    } else {
        __Vtemp_488[0U] = 0U;
        __Vtemp_488[1U] = 0U;
        __Vtemp_488[2U] = 0U;
        __Vtemp_488[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x16 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x10U],104,__Vtemp_488.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x11U])) {
        __Vtemp_492[0U] = 0x20484954U;
        __Vtemp_492[1U] = 0x204e4f54U;
        __Vtemp_492[2U] = 0x203c2d2dU;
        __Vtemp_492[3U] = 0x20U;
    } else {
        __Vtemp_492[0U] = 0U;
        __Vtemp_492[1U] = 0U;
        __Vtemp_492[2U] = 0U;
        __Vtemp_492[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x17 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x11U],104,__Vtemp_492.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x12U])) {
        __Vtemp_496[0U] = 0x20484954U;
        __Vtemp_496[1U] = 0x204e4f54U;
        __Vtemp_496[2U] = 0x203c2d2dU;
        __Vtemp_496[3U] = 0x20U;
    } else {
        __Vtemp_496[0U] = 0U;
        __Vtemp_496[1U] = 0U;
        __Vtemp_496[2U] = 0U;
        __Vtemp_496[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x18 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x12U],104,__Vtemp_496.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x13U])) {
        __Vtemp_500[0U] = 0x20484954U;
        __Vtemp_500[1U] = 0x204e4f54U;
        __Vtemp_500[2U] = 0x203c2d2dU;
        __Vtemp_500[3U] = 0x20U;
    } else {
        __Vtemp_500[0U] = 0U;
        __Vtemp_500[1U] = 0U;
        __Vtemp_500[2U] = 0U;
        __Vtemp_500[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x19 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x13U],104,__Vtemp_500.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x14U])) {
        __Vtemp_504[0U] = 0x20484954U;
        __Vtemp_504[1U] = 0x204e4f54U;
        __Vtemp_504[2U] = 0x203c2d2dU;
        __Vtemp_504[3U] = 0x20U;
    } else {
        __Vtemp_504[0U] = 0U;
        __Vtemp_504[1U] = 0U;
        __Vtemp_504[2U] = 0U;
        __Vtemp_504[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x20 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x14U],104,__Vtemp_504.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x15U])) {
        __Vtemp_508[0U] = 0x20484954U;
        __Vtemp_508[1U] = 0x204e4f54U;
        __Vtemp_508[2U] = 0x203c2d2dU;
        __Vtemp_508[3U] = 0x20U;
    } else {
        __Vtemp_508[0U] = 0U;
        __Vtemp_508[1U] = 0U;
        __Vtemp_508[2U] = 0U;
        __Vtemp_508[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x21 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x15U],104,__Vtemp_508.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x16U])) {
        __Vtemp_512[0U] = 0x20484954U;
        __Vtemp_512[1U] = 0x204e4f54U;
        __Vtemp_512[2U] = 0x203c2d2dU;
        __Vtemp_512[3U] = 0x20U;
    } else {
        __Vtemp_512[0U] = 0U;
        __Vtemp_512[1U] = 0U;
        __Vtemp_512[2U] = 0U;
        __Vtemp_512[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x22 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x16U],104,__Vtemp_512.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x17U])) {
        __Vtemp_516[0U] = 0x20484954U;
        __Vtemp_516[1U] = 0x204e4f54U;
        __Vtemp_516[2U] = 0x203c2d2dU;
        __Vtemp_516[3U] = 0x20U;
    } else {
        __Vtemp_516[0U] = 0U;
        __Vtemp_516[1U] = 0U;
        __Vtemp_516[2U] = 0U;
        __Vtemp_516[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x23 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x17U],104,__Vtemp_516.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x18U])) {
        __Vtemp_520[0U] = 0x20484954U;
        __Vtemp_520[1U] = 0x204e4f54U;
        __Vtemp_520[2U] = 0x203c2d2dU;
        __Vtemp_520[3U] = 0x20U;
    } else {
        __Vtemp_520[0U] = 0U;
        __Vtemp_520[1U] = 0U;
        __Vtemp_520[2U] = 0U;
        __Vtemp_520[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x24 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x18U],104,__Vtemp_520.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x19U])) {
        __Vtemp_524[0U] = 0x20484954U;
        __Vtemp_524[1U] = 0x204e4f54U;
        __Vtemp_524[2U] = 0x203c2d2dU;
        __Vtemp_524[3U] = 0x20U;
    } else {
        __Vtemp_524[0U] = 0U;
        __Vtemp_524[1U] = 0U;
        __Vtemp_524[2U] = 0U;
        __Vtemp_524[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x25 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x19U],104,__Vtemp_524.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x1aU])) {
        __Vtemp_528[0U] = 0x20484954U;
        __Vtemp_528[1U] = 0x204e4f54U;
        __Vtemp_528[2U] = 0x203c2d2dU;
        __Vtemp_528[3U] = 0x20U;
    } else {
        __Vtemp_528[0U] = 0U;
        __Vtemp_528[1U] = 0U;
        __Vtemp_528[2U] = 0U;
        __Vtemp_528[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x26 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x1aU],104,__Vtemp_528.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x1bU])) {
        __Vtemp_532[0U] = 0x20484954U;
        __Vtemp_532[1U] = 0x204e4f54U;
        __Vtemp_532[2U] = 0x203c2d2dU;
        __Vtemp_532[3U] = 0x20U;
    } else {
        __Vtemp_532[0U] = 0U;
        __Vtemp_532[1U] = 0U;
        __Vtemp_532[2U] = 0U;
        __Vtemp_532[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x27 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x1bU],104,__Vtemp_532.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x1cU])) {
        __Vtemp_536[0U] = 0x20484954U;
        __Vtemp_536[1U] = 0x204e4f54U;
        __Vtemp_536[2U] = 0x203c2d2dU;
        __Vtemp_536[3U] = 0x20U;
    } else {
        __Vtemp_536[0U] = 0U;
        __Vtemp_536[1U] = 0U;
        __Vtemp_536[2U] = 0U;
        __Vtemp_536[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x28 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x1cU],104,__Vtemp_536.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x1dU])) {
        __Vtemp_540[0U] = 0x20484954U;
        __Vtemp_540[1U] = 0x204e4f54U;
        __Vtemp_540[2U] = 0x203c2d2dU;
        __Vtemp_540[3U] = 0x20U;
    } else {
        __Vtemp_540[0U] = 0U;
        __Vtemp_540[1U] = 0U;
        __Vtemp_540[2U] = 0U;
        __Vtemp_540[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x29 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x1dU],104,__Vtemp_540.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x1eU])) {
        __Vtemp_544[0U] = 0x20484954U;
        __Vtemp_544[1U] = 0x204e4f54U;
        __Vtemp_544[2U] = 0x203c2d2dU;
        __Vtemp_544[3U] = 0x20U;
    } else {
        __Vtemp_544[0U] = 0U;
        __Vtemp_544[1U] = 0U;
        __Vtemp_544[2U] = 0U;
        __Vtemp_544[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x30 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x1eU],104,__Vtemp_544.data());
    ++(vlSymsp->__Vcoverage[4766]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
         [0x1fU])) {
        __Vtemp_548[0U] = 0x20484954U;
        __Vtemp_548[1U] = 0x204e4f54U;
        __Vtemp_548[2U] = 0x203c2d2dU;
        __Vtemp_548[3U] = 0x20U;
    } else {
        __Vtemp_548[0U] = 0U;
        __Vtemp_548[1U] = 0U;
        __Vtemp_548[2U] = 0U;
        __Vtemp_548[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RD_x31 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
              [0x1fU],104,__Vtemp_548.data());
    ++(vlSymsp->__Vcoverage[4766]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk16__DOT__k = 0x20U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0U])) {
        __Vtemp_552[0U] = 0x20484954U;
        __Vtemp_552[1U] = 0x204e4f54U;
        __Vtemp_552[2U] = 0x203c2d2dU;
        __Vtemp_552[3U] = 0x20U;
    } else {
        __Vtemp_552[0U] = 0U;
        __Vtemp_552[1U] = 0U;
        __Vtemp_552[2U] = 0U;
        __Vtemp_552[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x0 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0U],104,__Vtemp_552.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [1U])) {
        __Vtemp_556[0U] = 0x20484954U;
        __Vtemp_556[1U] = 0x204e4f54U;
        __Vtemp_556[2U] = 0x203c2d2dU;
        __Vtemp_556[3U] = 0x20U;
    } else {
        __Vtemp_556[0U] = 0U;
        __Vtemp_556[1U] = 0U;
        __Vtemp_556[2U] = 0U;
        __Vtemp_556[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x1 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [1U],104,__Vtemp_556.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [2U])) {
        __Vtemp_560[0U] = 0x20484954U;
        __Vtemp_560[1U] = 0x204e4f54U;
        __Vtemp_560[2U] = 0x203c2d2dU;
        __Vtemp_560[3U] = 0x20U;
    } else {
        __Vtemp_560[0U] = 0U;
        __Vtemp_560[1U] = 0U;
        __Vtemp_560[2U] = 0U;
        __Vtemp_560[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x2 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [2U],104,__Vtemp_560.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [3U])) {
        __Vtemp_564[0U] = 0x20484954U;
        __Vtemp_564[1U] = 0x204e4f54U;
        __Vtemp_564[2U] = 0x203c2d2dU;
        __Vtemp_564[3U] = 0x20U;
    } else {
        __Vtemp_564[0U] = 0U;
        __Vtemp_564[1U] = 0U;
        __Vtemp_564[2U] = 0U;
        __Vtemp_564[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x3 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [3U],104,__Vtemp_564.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [4U])) {
        __Vtemp_568[0U] = 0x20484954U;
        __Vtemp_568[1U] = 0x204e4f54U;
        __Vtemp_568[2U] = 0x203c2d2dU;
        __Vtemp_568[3U] = 0x20U;
    } else {
        __Vtemp_568[0U] = 0U;
        __Vtemp_568[1U] = 0U;
        __Vtemp_568[2U] = 0U;
        __Vtemp_568[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x4 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [4U],104,__Vtemp_568.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [5U])) {
        __Vtemp_572[0U] = 0x20484954U;
        __Vtemp_572[1U] = 0x204e4f54U;
        __Vtemp_572[2U] = 0x203c2d2dU;
        __Vtemp_572[3U] = 0x20U;
    } else {
        __Vtemp_572[0U] = 0U;
        __Vtemp_572[1U] = 0U;
        __Vtemp_572[2U] = 0U;
        __Vtemp_572[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x5 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [5U],104,__Vtemp_572.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [6U])) {
        __Vtemp_576[0U] = 0x20484954U;
        __Vtemp_576[1U] = 0x204e4f54U;
        __Vtemp_576[2U] = 0x203c2d2dU;
        __Vtemp_576[3U] = 0x20U;
    } else {
        __Vtemp_576[0U] = 0U;
        __Vtemp_576[1U] = 0U;
        __Vtemp_576[2U] = 0U;
        __Vtemp_576[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x6 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [6U],104,__Vtemp_576.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [7U])) {
        __Vtemp_580[0U] = 0x20484954U;
        __Vtemp_580[1U] = 0x204e4f54U;
        __Vtemp_580[2U] = 0x203c2d2dU;
        __Vtemp_580[3U] = 0x20U;
    } else {
        __Vtemp_580[0U] = 0U;
        __Vtemp_580[1U] = 0U;
        __Vtemp_580[2U] = 0U;
        __Vtemp_580[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x7 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [7U],104,__Vtemp_580.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [8U])) {
        __Vtemp_584[0U] = 0x20484954U;
        __Vtemp_584[1U] = 0x204e4f54U;
        __Vtemp_584[2U] = 0x203c2d2dU;
        __Vtemp_584[3U] = 0x20U;
    } else {
        __Vtemp_584[0U] = 0U;
        __Vtemp_584[1U] = 0U;
        __Vtemp_584[2U] = 0U;
        __Vtemp_584[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x8 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [8U],104,__Vtemp_584.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [9U])) {
        __Vtemp_588[0U] = 0x20484954U;
        __Vtemp_588[1U] = 0x204e4f54U;
        __Vtemp_588[2U] = 0x203c2d2dU;
        __Vtemp_588[3U] = 0x20U;
    } else {
        __Vtemp_588[0U] = 0U;
        __Vtemp_588[1U] = 0U;
        __Vtemp_588[2U] = 0U;
        __Vtemp_588[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x9 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [9U],104,__Vtemp_588.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0xaU])) {
        __Vtemp_592[0U] = 0x20484954U;
        __Vtemp_592[1U] = 0x204e4f54U;
        __Vtemp_592[2U] = 0x203c2d2dU;
        __Vtemp_592[3U] = 0x20U;
    } else {
        __Vtemp_592[0U] = 0U;
        __Vtemp_592[1U] = 0U;
        __Vtemp_592[2U] = 0U;
        __Vtemp_592[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x10 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0xaU],104,__Vtemp_592.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0xbU])) {
        __Vtemp_596[0U] = 0x20484954U;
        __Vtemp_596[1U] = 0x204e4f54U;
        __Vtemp_596[2U] = 0x203c2d2dU;
        __Vtemp_596[3U] = 0x20U;
    } else {
        __Vtemp_596[0U] = 0U;
        __Vtemp_596[1U] = 0U;
        __Vtemp_596[2U] = 0U;
        __Vtemp_596[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x11 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0xbU],104,__Vtemp_596.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0xcU])) {
        __Vtemp_600[0U] = 0x20484954U;
        __Vtemp_600[1U] = 0x204e4f54U;
        __Vtemp_600[2U] = 0x203c2d2dU;
        __Vtemp_600[3U] = 0x20U;
    } else {
        __Vtemp_600[0U] = 0U;
        __Vtemp_600[1U] = 0U;
        __Vtemp_600[2U] = 0U;
        __Vtemp_600[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x12 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0xcU],104,__Vtemp_600.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0xdU])) {
        __Vtemp_604[0U] = 0x20484954U;
        __Vtemp_604[1U] = 0x204e4f54U;
        __Vtemp_604[2U] = 0x203c2d2dU;
        __Vtemp_604[3U] = 0x20U;
    } else {
        __Vtemp_604[0U] = 0U;
        __Vtemp_604[1U] = 0U;
        __Vtemp_604[2U] = 0U;
        __Vtemp_604[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x13 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0xdU],104,__Vtemp_604.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0xeU])) {
        __Vtemp_608[0U] = 0x20484954U;
        __Vtemp_608[1U] = 0x204e4f54U;
        __Vtemp_608[2U] = 0x203c2d2dU;
        __Vtemp_608[3U] = 0x20U;
    } else {
        __Vtemp_608[0U] = 0U;
        __Vtemp_608[1U] = 0U;
        __Vtemp_608[2U] = 0U;
        __Vtemp_608[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x14 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0xeU],104,__Vtemp_608.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0xfU])) {
        __Vtemp_612[0U] = 0x20484954U;
        __Vtemp_612[1U] = 0x204e4f54U;
        __Vtemp_612[2U] = 0x203c2d2dU;
        __Vtemp_612[3U] = 0x20U;
    } else {
        __Vtemp_612[0U] = 0U;
        __Vtemp_612[1U] = 0U;
        __Vtemp_612[2U] = 0U;
        __Vtemp_612[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x15 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0xfU],104,__Vtemp_612.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x10U])) {
        __Vtemp_616[0U] = 0x20484954U;
        __Vtemp_616[1U] = 0x204e4f54U;
        __Vtemp_616[2U] = 0x203c2d2dU;
        __Vtemp_616[3U] = 0x20U;
    } else {
        __Vtemp_616[0U] = 0U;
        __Vtemp_616[1U] = 0U;
        __Vtemp_616[2U] = 0U;
        __Vtemp_616[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x16 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x10U],104,__Vtemp_616.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x11U])) {
        __Vtemp_620[0U] = 0x20484954U;
        __Vtemp_620[1U] = 0x204e4f54U;
        __Vtemp_620[2U] = 0x203c2d2dU;
        __Vtemp_620[3U] = 0x20U;
    } else {
        __Vtemp_620[0U] = 0U;
        __Vtemp_620[1U] = 0U;
        __Vtemp_620[2U] = 0U;
        __Vtemp_620[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x17 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x11U],104,__Vtemp_620.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x12U])) {
        __Vtemp_624[0U] = 0x20484954U;
        __Vtemp_624[1U] = 0x204e4f54U;
        __Vtemp_624[2U] = 0x203c2d2dU;
        __Vtemp_624[3U] = 0x20U;
    } else {
        __Vtemp_624[0U] = 0U;
        __Vtemp_624[1U] = 0U;
        __Vtemp_624[2U] = 0U;
        __Vtemp_624[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x18 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x12U],104,__Vtemp_624.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x13U])) {
        __Vtemp_628[0U] = 0x20484954U;
        __Vtemp_628[1U] = 0x204e4f54U;
        __Vtemp_628[2U] = 0x203c2d2dU;
        __Vtemp_628[3U] = 0x20U;
    } else {
        __Vtemp_628[0U] = 0U;
        __Vtemp_628[1U] = 0U;
        __Vtemp_628[2U] = 0U;
        __Vtemp_628[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x19 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x13U],104,__Vtemp_628.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x14U])) {
        __Vtemp_632[0U] = 0x20484954U;
        __Vtemp_632[1U] = 0x204e4f54U;
        __Vtemp_632[2U] = 0x203c2d2dU;
        __Vtemp_632[3U] = 0x20U;
    } else {
        __Vtemp_632[0U] = 0U;
        __Vtemp_632[1U] = 0U;
        __Vtemp_632[2U] = 0U;
        __Vtemp_632[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x20 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x14U],104,__Vtemp_632.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x15U])) {
        __Vtemp_636[0U] = 0x20484954U;
        __Vtemp_636[1U] = 0x204e4f54U;
        __Vtemp_636[2U] = 0x203c2d2dU;
        __Vtemp_636[3U] = 0x20U;
    } else {
        __Vtemp_636[0U] = 0U;
        __Vtemp_636[1U] = 0U;
        __Vtemp_636[2U] = 0U;
        __Vtemp_636[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x21 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x15U],104,__Vtemp_636.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x16U])) {
        __Vtemp_640[0U] = 0x20484954U;
        __Vtemp_640[1U] = 0x204e4f54U;
        __Vtemp_640[2U] = 0x203c2d2dU;
        __Vtemp_640[3U] = 0x20U;
    } else {
        __Vtemp_640[0U] = 0U;
        __Vtemp_640[1U] = 0U;
        __Vtemp_640[2U] = 0U;
        __Vtemp_640[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x22 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x16U],104,__Vtemp_640.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x17U])) {
        __Vtemp_644[0U] = 0x20484954U;
        __Vtemp_644[1U] = 0x204e4f54U;
        __Vtemp_644[2U] = 0x203c2d2dU;
        __Vtemp_644[3U] = 0x20U;
    } else {
        __Vtemp_644[0U] = 0U;
        __Vtemp_644[1U] = 0U;
        __Vtemp_644[2U] = 0U;
        __Vtemp_644[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x23 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x17U],104,__Vtemp_644.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x18U])) {
        __Vtemp_648[0U] = 0x20484954U;
        __Vtemp_648[1U] = 0x204e4f54U;
        __Vtemp_648[2U] = 0x203c2d2dU;
        __Vtemp_648[3U] = 0x20U;
    } else {
        __Vtemp_648[0U] = 0U;
        __Vtemp_648[1U] = 0U;
        __Vtemp_648[2U] = 0U;
        __Vtemp_648[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x24 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x18U],104,__Vtemp_648.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x19U])) {
        __Vtemp_652[0U] = 0x20484954U;
        __Vtemp_652[1U] = 0x204e4f54U;
        __Vtemp_652[2U] = 0x203c2d2dU;
        __Vtemp_652[3U] = 0x20U;
    } else {
        __Vtemp_652[0U] = 0U;
        __Vtemp_652[1U] = 0U;
        __Vtemp_652[2U] = 0U;
        __Vtemp_652[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x25 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x19U],104,__Vtemp_652.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x1aU])) {
        __Vtemp_656[0U] = 0x20484954U;
        __Vtemp_656[1U] = 0x204e4f54U;
        __Vtemp_656[2U] = 0x203c2d2dU;
        __Vtemp_656[3U] = 0x20U;
    } else {
        __Vtemp_656[0U] = 0U;
        __Vtemp_656[1U] = 0U;
        __Vtemp_656[2U] = 0U;
        __Vtemp_656[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x26 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x1aU],104,__Vtemp_656.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x1bU])) {
        __Vtemp_660[0U] = 0x20484954U;
        __Vtemp_660[1U] = 0x204e4f54U;
        __Vtemp_660[2U] = 0x203c2d2dU;
        __Vtemp_660[3U] = 0x20U;
    } else {
        __Vtemp_660[0U] = 0U;
        __Vtemp_660[1U] = 0U;
        __Vtemp_660[2U] = 0U;
        __Vtemp_660[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x27 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x1bU],104,__Vtemp_660.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x1cU])) {
        __Vtemp_664[0U] = 0x20484954U;
        __Vtemp_664[1U] = 0x204e4f54U;
        __Vtemp_664[2U] = 0x203c2d2dU;
        __Vtemp_664[3U] = 0x20U;
    } else {
        __Vtemp_664[0U] = 0U;
        __Vtemp_664[1U] = 0U;
        __Vtemp_664[2U] = 0U;
        __Vtemp_664[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x28 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x1cU],104,__Vtemp_664.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x1dU])) {
        __Vtemp_668[0U] = 0x20484954U;
        __Vtemp_668[1U] = 0x204e4f54U;
        __Vtemp_668[2U] = 0x203c2d2dU;
        __Vtemp_668[3U] = 0x20U;
    } else {
        __Vtemp_668[0U] = 0U;
        __Vtemp_668[1U] = 0U;
        __Vtemp_668[2U] = 0U;
        __Vtemp_668[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x29 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x1dU],104,__Vtemp_668.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x1eU])) {
        __Vtemp_672[0U] = 0x20484954U;
        __Vtemp_672[1U] = 0x204e4f54U;
        __Vtemp_672[2U] = 0x203c2d2dU;
        __Vtemp_672[3U] = 0x20U;
    } else {
        __Vtemp_672[0U] = 0U;
        __Vtemp_672[1U] = 0U;
        __Vtemp_672[2U] = 0U;
        __Vtemp_672[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x30 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x1eU],104,__Vtemp_672.data());
    ++(vlSymsp->__Vcoverage[4767]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
         [0x1fU])) {
        __Vtemp_676[0U] = 0x20484954U;
        __Vtemp_676[1U] = 0x204e4f54U;
        __Vtemp_676[2U] = 0x203c2d2dU;
        __Vtemp_676[3U] = 0x20U;
    } else {
        __Vtemp_676[0U] = 0U;
        __Vtemp_676[1U] = 0U;
        __Vtemp_676[2U] = 0U;
        __Vtemp_676[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS1_x31 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
              [0x1fU],104,__Vtemp_676.data());
    ++(vlSymsp->__Vcoverage[4767]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk17__DOT__k = 0x20U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0U])) {
        __Vtemp_680[0U] = 0x20484954U;
        __Vtemp_680[1U] = 0x204e4f54U;
        __Vtemp_680[2U] = 0x203c2d2dU;
        __Vtemp_680[3U] = 0x20U;
    } else {
        __Vtemp_680[0U] = 0U;
        __Vtemp_680[1U] = 0U;
        __Vtemp_680[2U] = 0U;
        __Vtemp_680[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x0 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0U],104,__Vtemp_680.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [1U])) {
        __Vtemp_684[0U] = 0x20484954U;
        __Vtemp_684[1U] = 0x204e4f54U;
        __Vtemp_684[2U] = 0x203c2d2dU;
        __Vtemp_684[3U] = 0x20U;
    } else {
        __Vtemp_684[0U] = 0U;
        __Vtemp_684[1U] = 0U;
        __Vtemp_684[2U] = 0U;
        __Vtemp_684[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x1 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [1U],104,__Vtemp_684.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [2U])) {
        __Vtemp_688[0U] = 0x20484954U;
        __Vtemp_688[1U] = 0x204e4f54U;
        __Vtemp_688[2U] = 0x203c2d2dU;
        __Vtemp_688[3U] = 0x20U;
    } else {
        __Vtemp_688[0U] = 0U;
        __Vtemp_688[1U] = 0U;
        __Vtemp_688[2U] = 0U;
        __Vtemp_688[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x2 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [2U],104,__Vtemp_688.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [3U])) {
        __Vtemp_692[0U] = 0x20484954U;
        __Vtemp_692[1U] = 0x204e4f54U;
        __Vtemp_692[2U] = 0x203c2d2dU;
        __Vtemp_692[3U] = 0x20U;
    } else {
        __Vtemp_692[0U] = 0U;
        __Vtemp_692[1U] = 0U;
        __Vtemp_692[2U] = 0U;
        __Vtemp_692[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x3 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [3U],104,__Vtemp_692.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [4U])) {
        __Vtemp_696[0U] = 0x20484954U;
        __Vtemp_696[1U] = 0x204e4f54U;
        __Vtemp_696[2U] = 0x203c2d2dU;
        __Vtemp_696[3U] = 0x20U;
    } else {
        __Vtemp_696[0U] = 0U;
        __Vtemp_696[1U] = 0U;
        __Vtemp_696[2U] = 0U;
        __Vtemp_696[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x4 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [4U],104,__Vtemp_696.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [5U])) {
        __Vtemp_700[0U] = 0x20484954U;
        __Vtemp_700[1U] = 0x204e4f54U;
        __Vtemp_700[2U] = 0x203c2d2dU;
        __Vtemp_700[3U] = 0x20U;
    } else {
        __Vtemp_700[0U] = 0U;
        __Vtemp_700[1U] = 0U;
        __Vtemp_700[2U] = 0U;
        __Vtemp_700[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x5 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [5U],104,__Vtemp_700.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [6U])) {
        __Vtemp_704[0U] = 0x20484954U;
        __Vtemp_704[1U] = 0x204e4f54U;
        __Vtemp_704[2U] = 0x203c2d2dU;
        __Vtemp_704[3U] = 0x20U;
    } else {
        __Vtemp_704[0U] = 0U;
        __Vtemp_704[1U] = 0U;
        __Vtemp_704[2U] = 0U;
        __Vtemp_704[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x6 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [6U],104,__Vtemp_704.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [7U])) {
        __Vtemp_708[0U] = 0x20484954U;
        __Vtemp_708[1U] = 0x204e4f54U;
        __Vtemp_708[2U] = 0x203c2d2dU;
        __Vtemp_708[3U] = 0x20U;
    } else {
        __Vtemp_708[0U] = 0U;
        __Vtemp_708[1U] = 0U;
        __Vtemp_708[2U] = 0U;
        __Vtemp_708[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x7 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [7U],104,__Vtemp_708.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [8U])) {
        __Vtemp_712[0U] = 0x20484954U;
        __Vtemp_712[1U] = 0x204e4f54U;
        __Vtemp_712[2U] = 0x203c2d2dU;
        __Vtemp_712[3U] = 0x20U;
    } else {
        __Vtemp_712[0U] = 0U;
        __Vtemp_712[1U] = 0U;
        __Vtemp_712[2U] = 0U;
        __Vtemp_712[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x8 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [8U],104,__Vtemp_712.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [9U])) {
        __Vtemp_716[0U] = 0x20484954U;
        __Vtemp_716[1U] = 0x204e4f54U;
        __Vtemp_716[2U] = 0x203c2d2dU;
        __Vtemp_716[3U] = 0x20U;
    } else {
        __Vtemp_716[0U] = 0U;
        __Vtemp_716[1U] = 0U;
        __Vtemp_716[2U] = 0U;
        __Vtemp_716[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x9 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [9U],104,__Vtemp_716.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0xaU])) {
        __Vtemp_720[0U] = 0x20484954U;
        __Vtemp_720[1U] = 0x204e4f54U;
        __Vtemp_720[2U] = 0x203c2d2dU;
        __Vtemp_720[3U] = 0x20U;
    } else {
        __Vtemp_720[0U] = 0U;
        __Vtemp_720[1U] = 0U;
        __Vtemp_720[2U] = 0U;
        __Vtemp_720[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x10 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0xaU],104,__Vtemp_720.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0xbU])) {
        __Vtemp_724[0U] = 0x20484954U;
        __Vtemp_724[1U] = 0x204e4f54U;
        __Vtemp_724[2U] = 0x203c2d2dU;
        __Vtemp_724[3U] = 0x20U;
    } else {
        __Vtemp_724[0U] = 0U;
        __Vtemp_724[1U] = 0U;
        __Vtemp_724[2U] = 0U;
        __Vtemp_724[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x11 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0xbU],104,__Vtemp_724.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0xcU])) {
        __Vtemp_728[0U] = 0x20484954U;
        __Vtemp_728[1U] = 0x204e4f54U;
        __Vtemp_728[2U] = 0x203c2d2dU;
        __Vtemp_728[3U] = 0x20U;
    } else {
        __Vtemp_728[0U] = 0U;
        __Vtemp_728[1U] = 0U;
        __Vtemp_728[2U] = 0U;
        __Vtemp_728[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x12 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0xcU],104,__Vtemp_728.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0xdU])) {
        __Vtemp_732[0U] = 0x20484954U;
        __Vtemp_732[1U] = 0x204e4f54U;
        __Vtemp_732[2U] = 0x203c2d2dU;
        __Vtemp_732[3U] = 0x20U;
    } else {
        __Vtemp_732[0U] = 0U;
        __Vtemp_732[1U] = 0U;
        __Vtemp_732[2U] = 0U;
        __Vtemp_732[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x13 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0xdU],104,__Vtemp_732.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0xeU])) {
        __Vtemp_736[0U] = 0x20484954U;
        __Vtemp_736[1U] = 0x204e4f54U;
        __Vtemp_736[2U] = 0x203c2d2dU;
        __Vtemp_736[3U] = 0x20U;
    } else {
        __Vtemp_736[0U] = 0U;
        __Vtemp_736[1U] = 0U;
        __Vtemp_736[2U] = 0U;
        __Vtemp_736[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x14 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0xeU],104,__Vtemp_736.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0xfU])) {
        __Vtemp_740[0U] = 0x20484954U;
        __Vtemp_740[1U] = 0x204e4f54U;
        __Vtemp_740[2U] = 0x203c2d2dU;
        __Vtemp_740[3U] = 0x20U;
    } else {
        __Vtemp_740[0U] = 0U;
        __Vtemp_740[1U] = 0U;
        __Vtemp_740[2U] = 0U;
        __Vtemp_740[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x15 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0xfU],104,__Vtemp_740.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x10U])) {
        __Vtemp_744[0U] = 0x20484954U;
        __Vtemp_744[1U] = 0x204e4f54U;
        __Vtemp_744[2U] = 0x203c2d2dU;
        __Vtemp_744[3U] = 0x20U;
    } else {
        __Vtemp_744[0U] = 0U;
        __Vtemp_744[1U] = 0U;
        __Vtemp_744[2U] = 0U;
        __Vtemp_744[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x16 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x10U],104,__Vtemp_744.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x11U])) {
        __Vtemp_748[0U] = 0x20484954U;
        __Vtemp_748[1U] = 0x204e4f54U;
        __Vtemp_748[2U] = 0x203c2d2dU;
        __Vtemp_748[3U] = 0x20U;
    } else {
        __Vtemp_748[0U] = 0U;
        __Vtemp_748[1U] = 0U;
        __Vtemp_748[2U] = 0U;
        __Vtemp_748[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x17 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x11U],104,__Vtemp_748.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x12U])) {
        __Vtemp_752[0U] = 0x20484954U;
        __Vtemp_752[1U] = 0x204e4f54U;
        __Vtemp_752[2U] = 0x203c2d2dU;
        __Vtemp_752[3U] = 0x20U;
    } else {
        __Vtemp_752[0U] = 0U;
        __Vtemp_752[1U] = 0U;
        __Vtemp_752[2U] = 0U;
        __Vtemp_752[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x18 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x12U],104,__Vtemp_752.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x13U])) {
        __Vtemp_756[0U] = 0x20484954U;
        __Vtemp_756[1U] = 0x204e4f54U;
        __Vtemp_756[2U] = 0x203c2d2dU;
        __Vtemp_756[3U] = 0x20U;
    } else {
        __Vtemp_756[0U] = 0U;
        __Vtemp_756[1U] = 0U;
        __Vtemp_756[2U] = 0U;
        __Vtemp_756[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x19 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x13U],104,__Vtemp_756.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x14U])) {
        __Vtemp_760[0U] = 0x20484954U;
        __Vtemp_760[1U] = 0x204e4f54U;
        __Vtemp_760[2U] = 0x203c2d2dU;
        __Vtemp_760[3U] = 0x20U;
    } else {
        __Vtemp_760[0U] = 0U;
        __Vtemp_760[1U] = 0U;
        __Vtemp_760[2U] = 0U;
        __Vtemp_760[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x20 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x14U],104,__Vtemp_760.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x15U])) {
        __Vtemp_764[0U] = 0x20484954U;
        __Vtemp_764[1U] = 0x204e4f54U;
        __Vtemp_764[2U] = 0x203c2d2dU;
        __Vtemp_764[3U] = 0x20U;
    } else {
        __Vtemp_764[0U] = 0U;
        __Vtemp_764[1U] = 0U;
        __Vtemp_764[2U] = 0U;
        __Vtemp_764[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x21 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x15U],104,__Vtemp_764.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x16U])) {
        __Vtemp_768[0U] = 0x20484954U;
        __Vtemp_768[1U] = 0x204e4f54U;
        __Vtemp_768[2U] = 0x203c2d2dU;
        __Vtemp_768[3U] = 0x20U;
    } else {
        __Vtemp_768[0U] = 0U;
        __Vtemp_768[1U] = 0U;
        __Vtemp_768[2U] = 0U;
        __Vtemp_768[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x22 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x16U],104,__Vtemp_768.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x17U])) {
        __Vtemp_772[0U] = 0x20484954U;
        __Vtemp_772[1U] = 0x204e4f54U;
        __Vtemp_772[2U] = 0x203c2d2dU;
        __Vtemp_772[3U] = 0x20U;
    } else {
        __Vtemp_772[0U] = 0U;
        __Vtemp_772[1U] = 0U;
        __Vtemp_772[2U] = 0U;
        __Vtemp_772[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x23 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x17U],104,__Vtemp_772.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x18U])) {
        __Vtemp_776[0U] = 0x20484954U;
        __Vtemp_776[1U] = 0x204e4f54U;
        __Vtemp_776[2U] = 0x203c2d2dU;
        __Vtemp_776[3U] = 0x20U;
    } else {
        __Vtemp_776[0U] = 0U;
        __Vtemp_776[1U] = 0U;
        __Vtemp_776[2U] = 0U;
        __Vtemp_776[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x24 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x18U],104,__Vtemp_776.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x19U])) {
        __Vtemp_780[0U] = 0x20484954U;
        __Vtemp_780[1U] = 0x204e4f54U;
        __Vtemp_780[2U] = 0x203c2d2dU;
        __Vtemp_780[3U] = 0x20U;
    } else {
        __Vtemp_780[0U] = 0U;
        __Vtemp_780[1U] = 0U;
        __Vtemp_780[2U] = 0U;
        __Vtemp_780[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x25 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x19U],104,__Vtemp_780.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x1aU])) {
        __Vtemp_784[0U] = 0x20484954U;
        __Vtemp_784[1U] = 0x204e4f54U;
        __Vtemp_784[2U] = 0x203c2d2dU;
        __Vtemp_784[3U] = 0x20U;
    } else {
        __Vtemp_784[0U] = 0U;
        __Vtemp_784[1U] = 0U;
        __Vtemp_784[2U] = 0U;
        __Vtemp_784[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x26 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x1aU],104,__Vtemp_784.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x1bU])) {
        __Vtemp_788[0U] = 0x20484954U;
        __Vtemp_788[1U] = 0x204e4f54U;
        __Vtemp_788[2U] = 0x203c2d2dU;
        __Vtemp_788[3U] = 0x20U;
    } else {
        __Vtemp_788[0U] = 0U;
        __Vtemp_788[1U] = 0U;
        __Vtemp_788[2U] = 0U;
        __Vtemp_788[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x27 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x1bU],104,__Vtemp_788.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x1cU])) {
        __Vtemp_792[0U] = 0x20484954U;
        __Vtemp_792[1U] = 0x204e4f54U;
        __Vtemp_792[2U] = 0x203c2d2dU;
        __Vtemp_792[3U] = 0x20U;
    } else {
        __Vtemp_792[0U] = 0U;
        __Vtemp_792[1U] = 0U;
        __Vtemp_792[2U] = 0U;
        __Vtemp_792[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x28 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x1cU],104,__Vtemp_792.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x1dU])) {
        __Vtemp_796[0U] = 0x20484954U;
        __Vtemp_796[1U] = 0x204e4f54U;
        __Vtemp_796[2U] = 0x203c2d2dU;
        __Vtemp_796[3U] = 0x20U;
    } else {
        __Vtemp_796[0U] = 0U;
        __Vtemp_796[1U] = 0U;
        __Vtemp_796[2U] = 0U;
        __Vtemp_796[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x29 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x1dU],104,__Vtemp_796.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x1eU])) {
        __Vtemp_800[0U] = 0x20484954U;
        __Vtemp_800[1U] = 0x204e4f54U;
        __Vtemp_800[2U] = 0x203c2d2dU;
        __Vtemp_800[3U] = 0x20U;
    } else {
        __Vtemp_800[0U] = 0U;
        __Vtemp_800[1U] = 0U;
        __Vtemp_800[2U] = 0U;
        __Vtemp_800[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x30 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x1eU],104,__Vtemp_800.data());
    ++(vlSymsp->__Vcoverage[4768]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
         [0x1fU])) {
        __Vtemp_804[0U] = 0x20484954U;
        __Vtemp_804[1U] = 0x204e4f54U;
        __Vtemp_804[2U] = 0x203c2d2dU;
        __Vtemp_804[3U] = 0x20U;
    } else {
        __Vtemp_804[0U] = 0U;
        __Vtemp_804[1U] = 0U;
        __Vtemp_804[2U] = 0U;
        __Vtemp_804[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_RS2_x31 : %0#%s\n",32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
              [0x1fU],104,__Vtemp_804.data());
    ++(vlSymsp->__Vcoverage[4768]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk18__DOT__k = 0x20U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [0U][0U])) {
        __Vtemp_808[0U] = 0x20484954U;
        __Vtemp_808[1U] = 0x204e4f54U;
        __Vtemp_808[2U] = 0x203c2d2dU;
        __Vtemp_808[3U] = 0x20U;
    } else {
        __Vtemp_808[0U] = 0U;
        __Vtemp_808[1U] = 0U;
        __Vtemp_808[2U] = 0U;
        __Vtemp_808[3U] = 0U;
    }
    __Vtemp_809 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel1;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel1;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel1;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel1;
                }
                __Vlabel1: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_810 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel2;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel2;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel2;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel2;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel2;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel2;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel2;
                }
                __Vlabel2: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_809),-1,&(__Vtemp_810),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [0U][0U],104,__Vtemp_808.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [0U][1U])) {
        __Vtemp_814[0U] = 0x20484954U;
        __Vtemp_814[1U] = 0x204e4f54U;
        __Vtemp_814[2U] = 0x203c2d2dU;
        __Vtemp_814[3U] = 0x20U;
    } else {
        __Vtemp_814[0U] = 0U;
        __Vtemp_814[1U] = 0U;
        __Vtemp_814[2U] = 0U;
        __Vtemp_814[3U] = 0U;
    }
    __Vtemp_815 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel3;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel3;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel3;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel3;
                }
                __Vlabel3: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_816 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel4;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel4;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel4;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel4;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel4;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel4;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel4;
                }
                __Vlabel4: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_815),-1,&(__Vtemp_816),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [0U][1U],104,__Vtemp_814.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [0U][2U])) {
        __Vtemp_820[0U] = 0x20484954U;
        __Vtemp_820[1U] = 0x204e4f54U;
        __Vtemp_820[2U] = 0x203c2d2dU;
        __Vtemp_820[3U] = 0x20U;
    } else {
        __Vtemp_820[0U] = 0U;
        __Vtemp_820[1U] = 0U;
        __Vtemp_820[2U] = 0U;
        __Vtemp_820[3U] = 0U;
    }
    __Vtemp_821 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel5;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel5;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel5;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel5;
                }
                __Vlabel5: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_822 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel6;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel6;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel6;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel6;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel6;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel6;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel6;
                }
                __Vlabel6: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_821),-1,&(__Vtemp_822),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [0U][2U],104,__Vtemp_820.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [0U][3U])) {
        __Vtemp_826[0U] = 0x20484954U;
        __Vtemp_826[1U] = 0x204e4f54U;
        __Vtemp_826[2U] = 0x203c2d2dU;
        __Vtemp_826[3U] = 0x20U;
    } else {
        __Vtemp_826[0U] = 0U;
        __Vtemp_826[1U] = 0U;
        __Vtemp_826[2U] = 0U;
        __Vtemp_826[3U] = 0U;
    }
    __Vtemp_827 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel7;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel7;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel7;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel7;
                }
                __Vlabel7: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_828 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel8;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel8;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel8;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel8;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel8;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel8;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel8;
                }
                __Vlabel8: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_827),-1,&(__Vtemp_828),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [0U][3U],104,__Vtemp_826.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [0U][4U])) {
        __Vtemp_832[0U] = 0x20484954U;
        __Vtemp_832[1U] = 0x204e4f54U;
        __Vtemp_832[2U] = 0x203c2d2dU;
        __Vtemp_832[3U] = 0x20U;
    } else {
        __Vtemp_832[0U] = 0U;
        __Vtemp_832[1U] = 0U;
        __Vtemp_832[2U] = 0U;
        __Vtemp_832[3U] = 0U;
    }
    __Vtemp_833 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel9;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel9;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel9;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel9;
                }
                __Vlabel9: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_834 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 4U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel10;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel10;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel10;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel10;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel10;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel10;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel10;
                }
                __Vlabel10: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_833),-1,&(__Vtemp_834),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [0U][4U],104,__Vtemp_832.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [0U][5U])) {
        __Vtemp_838[0U] = 0x20484954U;
        __Vtemp_838[1U] = 0x204e4f54U;
        __Vtemp_838[2U] = 0x203c2d2dU;
        __Vtemp_838[3U] = 0x20U;
    } else {
        __Vtemp_838[0U] = 0U;
        __Vtemp_838[1U] = 0U;
        __Vtemp_838[2U] = 0U;
        __Vtemp_838[3U] = 0U;
    }
    __Vtemp_839 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel11;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel11;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel11;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel11;
                }
                __Vlabel11: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_840 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 5U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel12;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel12;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel12;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel12;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel12;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel12;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel12;
                }
                __Vlabel12: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_839),-1,&(__Vtemp_840),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [0U][5U],104,__Vtemp_838.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [0U][6U])) {
        __Vtemp_844[0U] = 0x20484954U;
        __Vtemp_844[1U] = 0x204e4f54U;
        __Vtemp_844[2U] = 0x203c2d2dU;
        __Vtemp_844[3U] = 0x20U;
    } else {
        __Vtemp_844[0U] = 0U;
        __Vtemp_844[1U] = 0U;
        __Vtemp_844[2U] = 0U;
        __Vtemp_844[3U] = 0U;
    }
    __Vtemp_845 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel13;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel13;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel13;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel13;
                }
                __Vlabel13: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_846 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 6U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel14;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel14;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel14;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel14;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel14;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel14;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel14;
                }
                __Vlabel14: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_845),-1,&(__Vtemp_846),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [0U][6U],104,__Vtemp_844.data());
    ++(vlSymsp->__Vcoverage[4769]);
    ++(vlSymsp->__Vcoverage[4770]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [1U][0U])) {
        __Vtemp_850[0U] = 0x20484954U;
        __Vtemp_850[1U] = 0x204e4f54U;
        __Vtemp_850[2U] = 0x203c2d2dU;
        __Vtemp_850[3U] = 0x20U;
    } else {
        __Vtemp_850[0U] = 0U;
        __Vtemp_850[1U] = 0U;
        __Vtemp_850[2U] = 0U;
        __Vtemp_850[3U] = 0U;
    }
    __Vtemp_851 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel15;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel15;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel15;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel15;
                }
                __Vlabel15: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_852 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel16;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel16;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel16;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel16;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel16;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel16;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel16;
                }
                __Vlabel16: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_851),-1,&(__Vtemp_852),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [1U][0U],104,__Vtemp_850.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [1U][1U])) {
        __Vtemp_856[0U] = 0x20484954U;
        __Vtemp_856[1U] = 0x204e4f54U;
        __Vtemp_856[2U] = 0x203c2d2dU;
        __Vtemp_856[3U] = 0x20U;
    } else {
        __Vtemp_856[0U] = 0U;
        __Vtemp_856[1U] = 0U;
        __Vtemp_856[2U] = 0U;
        __Vtemp_856[3U] = 0U;
    }
    __Vtemp_857 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel17;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel17;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel17;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel17;
                }
                __Vlabel17: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_858 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel18;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel18;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel18;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel18;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel18;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel18;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel18;
                }
                __Vlabel18: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_857),-1,&(__Vtemp_858),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [1U][1U],104,__Vtemp_856.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [1U][2U])) {
        __Vtemp_862[0U] = 0x20484954U;
        __Vtemp_862[1U] = 0x204e4f54U;
        __Vtemp_862[2U] = 0x203c2d2dU;
        __Vtemp_862[3U] = 0x20U;
    } else {
        __Vtemp_862[0U] = 0U;
        __Vtemp_862[1U] = 0U;
        __Vtemp_862[2U] = 0U;
        __Vtemp_862[3U] = 0U;
    }
    __Vtemp_863 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel19;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel19;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel19;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel19;
                }
                __Vlabel19: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_864 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel20;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel20;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel20;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel20;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel20;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel20;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel20;
                }
                __Vlabel20: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_863),-1,&(__Vtemp_864),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [1U][2U],104,__Vtemp_862.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [1U][3U])) {
        __Vtemp_868[0U] = 0x20484954U;
        __Vtemp_868[1U] = 0x204e4f54U;
        __Vtemp_868[2U] = 0x203c2d2dU;
        __Vtemp_868[3U] = 0x20U;
    } else {
        __Vtemp_868[0U] = 0U;
        __Vtemp_868[1U] = 0U;
        __Vtemp_868[2U] = 0U;
        __Vtemp_868[3U] = 0U;
    }
    __Vtemp_869 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel21;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel21;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel21;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel21;
                }
                __Vlabel21: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_870 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel22;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel22;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel22;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel22;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel22;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel22;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel22;
                }
                __Vlabel22: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_869),-1,&(__Vtemp_870),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [1U][3U],104,__Vtemp_868.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [1U][4U])) {
        __Vtemp_874[0U] = 0x20484954U;
        __Vtemp_874[1U] = 0x204e4f54U;
        __Vtemp_874[2U] = 0x203c2d2dU;
        __Vtemp_874[3U] = 0x20U;
    } else {
        __Vtemp_874[0U] = 0U;
        __Vtemp_874[1U] = 0U;
        __Vtemp_874[2U] = 0U;
        __Vtemp_874[3U] = 0U;
    }
    __Vtemp_875 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel23;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel23;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel23;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel23;
                }
                __Vlabel23: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_876 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 4U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel24;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel24;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel24;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel24;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel24;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel24;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel24;
                }
                __Vlabel24: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_875),-1,&(__Vtemp_876),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [1U][4U],104,__Vtemp_874.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [1U][5U])) {
        __Vtemp_880[0U] = 0x20484954U;
        __Vtemp_880[1U] = 0x204e4f54U;
        __Vtemp_880[2U] = 0x203c2d2dU;
        __Vtemp_880[3U] = 0x20U;
    } else {
        __Vtemp_880[0U] = 0U;
        __Vtemp_880[1U] = 0U;
        __Vtemp_880[2U] = 0U;
        __Vtemp_880[3U] = 0U;
    }
    __Vtemp_881 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel25;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel25;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel25;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel25;
                }
                __Vlabel25: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_882 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 5U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel26;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel26;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel26;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel26;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel26;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel26;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel26;
                }
                __Vlabel26: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_881),-1,&(__Vtemp_882),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [1U][5U],104,__Vtemp_880.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [1U][6U])) {
        __Vtemp_886[0U] = 0x20484954U;
        __Vtemp_886[1U] = 0x204e4f54U;
        __Vtemp_886[2U] = 0x203c2d2dU;
        __Vtemp_886[3U] = 0x20U;
    } else {
        __Vtemp_886[0U] = 0U;
        __Vtemp_886[1U] = 0U;
        __Vtemp_886[2U] = 0U;
        __Vtemp_886[3U] = 0U;
    }
    __Vtemp_887 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel27;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel27;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel27;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel27;
                }
                __Vlabel27: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_888 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 6U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel28;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel28;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel28;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel28;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel28;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel28;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel28;
                }
                __Vlabel28: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_887),-1,&(__Vtemp_888),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [1U][6U],104,__Vtemp_886.data());
    ++(vlSymsp->__Vcoverage[4769]);
    ++(vlSymsp->__Vcoverage[4770]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [2U][0U])) {
        __Vtemp_892[0U] = 0x20484954U;
        __Vtemp_892[1U] = 0x204e4f54U;
        __Vtemp_892[2U] = 0x203c2d2dU;
        __Vtemp_892[3U] = 0x20U;
    } else {
        __Vtemp_892[0U] = 0U;
        __Vtemp_892[1U] = 0U;
        __Vtemp_892[2U] = 0U;
        __Vtemp_892[3U] = 0U;
    }
    __Vtemp_893 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel29;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel29;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel29;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel29;
                }
                __Vlabel29: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_894 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel30;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel30;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel30;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel30;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel30;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel30;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel30;
                }
                __Vlabel30: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_893),-1,&(__Vtemp_894),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [2U][0U],104,__Vtemp_892.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [2U][1U])) {
        __Vtemp_898[0U] = 0x20484954U;
        __Vtemp_898[1U] = 0x204e4f54U;
        __Vtemp_898[2U] = 0x203c2d2dU;
        __Vtemp_898[3U] = 0x20U;
    } else {
        __Vtemp_898[0U] = 0U;
        __Vtemp_898[1U] = 0U;
        __Vtemp_898[2U] = 0U;
        __Vtemp_898[3U] = 0U;
    }
    __Vtemp_899 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel31;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel31;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel31;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel31;
                }
                __Vlabel31: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_900 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel32;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel32;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel32;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel32;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel32;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel32;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel32;
                }
                __Vlabel32: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_899),-1,&(__Vtemp_900),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [2U][1U],104,__Vtemp_898.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [2U][2U])) {
        __Vtemp_904[0U] = 0x20484954U;
        __Vtemp_904[1U] = 0x204e4f54U;
        __Vtemp_904[2U] = 0x203c2d2dU;
        __Vtemp_904[3U] = 0x20U;
    } else {
        __Vtemp_904[0U] = 0U;
        __Vtemp_904[1U] = 0U;
        __Vtemp_904[2U] = 0U;
        __Vtemp_904[3U] = 0U;
    }
    __Vtemp_905 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel33;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel33;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel33;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel33;
                }
                __Vlabel33: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_906 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel34;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel34;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel34;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel34;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel34;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel34;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel34;
                }
                __Vlabel34: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_905),-1,&(__Vtemp_906),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [2U][2U],104,__Vtemp_904.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [2U][3U])) {
        __Vtemp_910[0U] = 0x20484954U;
        __Vtemp_910[1U] = 0x204e4f54U;
        __Vtemp_910[2U] = 0x203c2d2dU;
        __Vtemp_910[3U] = 0x20U;
    } else {
        __Vtemp_910[0U] = 0U;
        __Vtemp_910[1U] = 0U;
        __Vtemp_910[2U] = 0U;
        __Vtemp_910[3U] = 0U;
    }
    __Vtemp_911 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel35;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel35;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel35;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel35;
                }
                __Vlabel35: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_912 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel36;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel36;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel36;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel36;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel36;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel36;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel36;
                }
                __Vlabel36: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_911),-1,&(__Vtemp_912),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [2U][3U],104,__Vtemp_910.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [2U][4U])) {
        __Vtemp_916[0U] = 0x20484954U;
        __Vtemp_916[1U] = 0x204e4f54U;
        __Vtemp_916[2U] = 0x203c2d2dU;
        __Vtemp_916[3U] = 0x20U;
    } else {
        __Vtemp_916[0U] = 0U;
        __Vtemp_916[1U] = 0U;
        __Vtemp_916[2U] = 0U;
        __Vtemp_916[3U] = 0U;
    }
    __Vtemp_917 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel37;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel37;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel37;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel37;
                }
                __Vlabel37: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_918 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 4U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel38;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel38;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel38;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel38;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel38;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel38;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel38;
                }
                __Vlabel38: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_917),-1,&(__Vtemp_918),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [2U][4U],104,__Vtemp_916.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [2U][5U])) {
        __Vtemp_922[0U] = 0x20484954U;
        __Vtemp_922[1U] = 0x204e4f54U;
        __Vtemp_922[2U] = 0x203c2d2dU;
        __Vtemp_922[3U] = 0x20U;
    } else {
        __Vtemp_922[0U] = 0U;
        __Vtemp_922[1U] = 0U;
        __Vtemp_922[2U] = 0U;
        __Vtemp_922[3U] = 0U;
    }
    __Vtemp_923 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel39;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel39;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel39;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel39;
                }
                __Vlabel39: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_924 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 5U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel40;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel40;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel40;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel40;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel40;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel40;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel40;
                }
                __Vlabel40: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_923),-1,&(__Vtemp_924),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [2U][5U],104,__Vtemp_922.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [2U][6U])) {
        __Vtemp_928[0U] = 0x20484954U;
        __Vtemp_928[1U] = 0x204e4f54U;
        __Vtemp_928[2U] = 0x203c2d2dU;
        __Vtemp_928[3U] = 0x20U;
    } else {
        __Vtemp_928[0U] = 0U;
        __Vtemp_928[1U] = 0U;
        __Vtemp_928[2U] = 0U;
        __Vtemp_928[3U] = 0U;
    }
    __Vtemp_929 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel41;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel41;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel41;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel41;
                }
                __Vlabel41: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_930 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 6U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel42;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel42;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel42;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel42;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel42;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel42;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel42;
                }
                __Vlabel42: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_929),-1,&(__Vtemp_930),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [2U][6U],104,__Vtemp_928.data());
    ++(vlSymsp->__Vcoverage[4769]);
    ++(vlSymsp->__Vcoverage[4770]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [3U][0U])) {
        __Vtemp_934[0U] = 0x20484954U;
        __Vtemp_934[1U] = 0x204e4f54U;
        __Vtemp_934[2U] = 0x203c2d2dU;
        __Vtemp_934[3U] = 0x20U;
    } else {
        __Vtemp_934[0U] = 0U;
        __Vtemp_934[1U] = 0U;
        __Vtemp_934[2U] = 0U;
        __Vtemp_934[3U] = 0U;
    }
    __Vtemp_935 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel43;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel43;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel43;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel43;
                }
                __Vlabel43: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_936 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel44;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel44;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel44;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel44;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel44;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel44;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel44;
                }
                __Vlabel44: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_935),-1,&(__Vtemp_936),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [3U][0U],104,__Vtemp_934.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [3U][1U])) {
        __Vtemp_940[0U] = 0x20484954U;
        __Vtemp_940[1U] = 0x204e4f54U;
        __Vtemp_940[2U] = 0x203c2d2dU;
        __Vtemp_940[3U] = 0x20U;
    } else {
        __Vtemp_940[0U] = 0U;
        __Vtemp_940[1U] = 0U;
        __Vtemp_940[2U] = 0U;
        __Vtemp_940[3U] = 0U;
    }
    __Vtemp_941 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel45;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel45;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel45;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel45;
                }
                __Vlabel45: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_942 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel46;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel46;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel46;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel46;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel46;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel46;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel46;
                }
                __Vlabel46: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_941),-1,&(__Vtemp_942),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [3U][1U],104,__Vtemp_940.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [3U][2U])) {
        __Vtemp_946[0U] = 0x20484954U;
        __Vtemp_946[1U] = 0x204e4f54U;
        __Vtemp_946[2U] = 0x203c2d2dU;
        __Vtemp_946[3U] = 0x20U;
    } else {
        __Vtemp_946[0U] = 0U;
        __Vtemp_946[1U] = 0U;
        __Vtemp_946[2U] = 0U;
        __Vtemp_946[3U] = 0U;
    }
    __Vtemp_947 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel47;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel47;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel47;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel47;
                }
                __Vlabel47: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_948 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel48;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel48;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel48;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel48;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel48;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel48;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel48;
                }
                __Vlabel48: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_947),-1,&(__Vtemp_948),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [3U][2U],104,__Vtemp_946.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [3U][3U])) {
        __Vtemp_952[0U] = 0x20484954U;
        __Vtemp_952[1U] = 0x204e4f54U;
        __Vtemp_952[2U] = 0x203c2d2dU;
        __Vtemp_952[3U] = 0x20U;
    } else {
        __Vtemp_952[0U] = 0U;
        __Vtemp_952[1U] = 0U;
        __Vtemp_952[2U] = 0U;
        __Vtemp_952[3U] = 0U;
    }
    __Vtemp_953 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel49;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel49;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel49;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel49;
                }
                __Vlabel49: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_954 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel50;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel50;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel50;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel50;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel50;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel50;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel50;
                }
                __Vlabel50: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_953),-1,&(__Vtemp_954),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [3U][3U],104,__Vtemp_952.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [3U][4U])) {
        __Vtemp_958[0U] = 0x20484954U;
        __Vtemp_958[1U] = 0x204e4f54U;
        __Vtemp_958[2U] = 0x203c2d2dU;
        __Vtemp_958[3U] = 0x20U;
    } else {
        __Vtemp_958[0U] = 0U;
        __Vtemp_958[1U] = 0U;
        __Vtemp_958[2U] = 0U;
        __Vtemp_958[3U] = 0U;
    }
    __Vtemp_959 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel51;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel51;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel51;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel51;
                }
                __Vlabel51: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_960 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 4U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel52;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel52;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel52;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel52;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel52;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel52;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel52;
                }
                __Vlabel52: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_959),-1,&(__Vtemp_960),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [3U][4U],104,__Vtemp_958.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [3U][5U])) {
        __Vtemp_964[0U] = 0x20484954U;
        __Vtemp_964[1U] = 0x204e4f54U;
        __Vtemp_964[2U] = 0x203c2d2dU;
        __Vtemp_964[3U] = 0x20U;
    } else {
        __Vtemp_964[0U] = 0U;
        __Vtemp_964[1U] = 0U;
        __Vtemp_964[2U] = 0U;
        __Vtemp_964[3U] = 0U;
    }
    __Vtemp_965 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel53;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel53;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel53;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel53;
                }
                __Vlabel53: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_966 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 5U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel54;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel54;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel54;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel54;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel54;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel54;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel54;
                }
                __Vlabel54: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_965),-1,&(__Vtemp_966),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [3U][5U],104,__Vtemp_964.data());
    ++(vlSymsp->__Vcoverage[4769]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
         [3U][6U])) {
        __Vtemp_970[0U] = 0x20484954U;
        __Vtemp_970[1U] = 0x204e4f54U;
        __Vtemp_970[2U] = 0x203c2d2dU;
        __Vtemp_970[3U] = 0x20U;
    } else {
        __Vtemp_970[0U] = 0U;
        __Vtemp_970[1U] = 0U;
        __Vtemp_970[2U] = 0U;
        __Vtemp_970[3U] = 0U;
    }
    __Vtemp_971 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"I_ALU"};
                    goto __Vlabel55;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"LOAD"};
                    goto __Vlabel55;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__g)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"STORE"};
                    goto __Vlabel55;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout = 
                        std::string{"JALR"};
                    goto __Vlabel55;
                }
                __Vlabel55: ;
            }
            ++(vlSymsp->__Vcoverage[4113]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_grp_name__8__Vfuncout);
    __Vtemp_972 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c = 6U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel56;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"plus1"};
                    goto __Vlabel56;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minus1"};
                    goto __Vlabel56;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"max2047"};
                    goto __Vlabel56;
                } else if ((4U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"minm2048"};
                    goto __Vlabel56;
                } else if ((5U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"pos_other"};
                    goto __Vlabel56;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout = 
                        std::string{"neg_other"};
                    goto __Vlabel56;
                }
                __Vlabel56: ;
            }
            ++(vlSymsp->__Vcoverage[4108]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_imm_cls_name__9__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_%@_%-20@ : %0#%s\n",-1,
              &(__Vtemp_971),-1,&(__Vtemp_972),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
              [3U][6U],104,__Vtemp_970.data());
    ++(vlSymsp->__Vcoverage[4769]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__unnamedblk20__DOT__c = 7U;
    ++(vlSymsp->__Vcoverage[4770]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk19__DOT__g = 4U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [0U][0U])) {
        __Vtemp_976[0U] = 0x20484954U;
        __Vtemp_976[1U] = 0x204e4f54U;
        __Vtemp_976[2U] = 0x203c2d2dU;
        __Vtemp_976[3U] = 0x20U;
    } else {
        __Vtemp_976[0U] = 0U;
        __Vtemp_976[1U] = 0U;
        __Vtemp_976[2U] = 0U;
        __Vtemp_976[3U] = 0U;
    }
    __Vtemp_977 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel57;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel57;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel57;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel57;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel57;
                }
                __Vlabel57: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_  LUI_%-20@ : %0#%s\n",
              -1,&(__Vtemp_977),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [0U][0U],104,__Vtemp_976.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [0U][1U])) {
        __Vtemp_981[0U] = 0x20484954U;
        __Vtemp_981[1U] = 0x204e4f54U;
        __Vtemp_981[2U] = 0x203c2d2dU;
        __Vtemp_981[3U] = 0x20U;
    } else {
        __Vtemp_981[0U] = 0U;
        __Vtemp_981[1U] = 0U;
        __Vtemp_981[2U] = 0U;
        __Vtemp_981[3U] = 0U;
    }
    __Vtemp_982 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel58;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel58;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel58;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel58;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel58;
                }
                __Vlabel58: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_  LUI_%-20@ : %0#%s\n",
              -1,&(__Vtemp_982),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [0U][1U],104,__Vtemp_981.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [0U][2U])) {
        __Vtemp_986[0U] = 0x20484954U;
        __Vtemp_986[1U] = 0x204e4f54U;
        __Vtemp_986[2U] = 0x203c2d2dU;
        __Vtemp_986[3U] = 0x20U;
    } else {
        __Vtemp_986[0U] = 0U;
        __Vtemp_986[1U] = 0U;
        __Vtemp_986[2U] = 0U;
        __Vtemp_986[3U] = 0U;
    }
    __Vtemp_987 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel59;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel59;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel59;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel59;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel59;
                }
                __Vlabel59: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_  LUI_%-20@ : %0#%s\n",
              -1,&(__Vtemp_987),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [0U][2U],104,__Vtemp_986.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [0U][3U])) {
        __Vtemp_991[0U] = 0x20484954U;
        __Vtemp_991[1U] = 0x204e4f54U;
        __Vtemp_991[2U] = 0x203c2d2dU;
        __Vtemp_991[3U] = 0x20U;
    } else {
        __Vtemp_991[0U] = 0U;
        __Vtemp_991[1U] = 0U;
        __Vtemp_991[2U] = 0U;
        __Vtemp_991[3U] = 0U;
    }
    __Vtemp_992 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel60;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel60;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel60;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel60;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel60;
                }
                __Vlabel60: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_  LUI_%-20@ : %0#%s\n",
              -1,&(__Vtemp_992),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [0U][3U],104,__Vtemp_991.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [0U][4U])) {
        __Vtemp_996[0U] = 0x20484954U;
        __Vtemp_996[1U] = 0x204e4f54U;
        __Vtemp_996[2U] = 0x203c2d2dU;
        __Vtemp_996[3U] = 0x20U;
    } else {
        __Vtemp_996[0U] = 0U;
        __Vtemp_996[1U] = 0U;
        __Vtemp_996[2U] = 0U;
        __Vtemp_996[3U] = 0U;
    }
    __Vtemp_997 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 4U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel61;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel61;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel61;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel61;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel61;
                }
                __Vlabel61: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_  LUI_%-20@ : %0#%s\n",
              -1,&(__Vtemp_997),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [0U][4U],104,__Vtemp_996.data());
    ++(vlSymsp->__Vcoverage[4771]);
    ++(vlSymsp->__Vcoverage[4772]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [1U][0U])) {
        __Vtemp_1001[0U] = 0x20484954U;
        __Vtemp_1001[1U] = 0x204e4f54U;
        __Vtemp_1001[2U] = 0x203c2d2dU;
        __Vtemp_1001[3U] = 0x20U;
    } else {
        __Vtemp_1001[0U] = 0U;
        __Vtemp_1001[1U] = 0U;
        __Vtemp_1001[2U] = 0U;
        __Vtemp_1001[3U] = 0U;
    }
    __Vtemp_1002 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel62;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel62;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel62;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel62;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel62;
                }
                __Vlabel62: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_AUIPC_%-20@ : %0#%s\n",
              -1,&(__Vtemp_1002),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [1U][0U],104,__Vtemp_1001.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [1U][1U])) {
        __Vtemp_1006[0U] = 0x20484954U;
        __Vtemp_1006[1U] = 0x204e4f54U;
        __Vtemp_1006[2U] = 0x203c2d2dU;
        __Vtemp_1006[3U] = 0x20U;
    } else {
        __Vtemp_1006[0U] = 0U;
        __Vtemp_1006[1U] = 0U;
        __Vtemp_1006[2U] = 0U;
        __Vtemp_1006[3U] = 0U;
    }
    __Vtemp_1007 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel63;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel63;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel63;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel63;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel63;
                }
                __Vlabel63: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_AUIPC_%-20@ : %0#%s\n",
              -1,&(__Vtemp_1007),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [1U][1U],104,__Vtemp_1006.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [1U][2U])) {
        __Vtemp_1011[0U] = 0x20484954U;
        __Vtemp_1011[1U] = 0x204e4f54U;
        __Vtemp_1011[2U] = 0x203c2d2dU;
        __Vtemp_1011[3U] = 0x20U;
    } else {
        __Vtemp_1011[0U] = 0U;
        __Vtemp_1011[1U] = 0U;
        __Vtemp_1011[2U] = 0U;
        __Vtemp_1011[3U] = 0U;
    }
    __Vtemp_1012 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel64;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel64;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel64;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel64;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel64;
                }
                __Vlabel64: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_AUIPC_%-20@ : %0#%s\n",
              -1,&(__Vtemp_1012),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [1U][2U],104,__Vtemp_1011.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [1U][3U])) {
        __Vtemp_1016[0U] = 0x20484954U;
        __Vtemp_1016[1U] = 0x204e4f54U;
        __Vtemp_1016[2U] = 0x203c2d2dU;
        __Vtemp_1016[3U] = 0x20U;
    } else {
        __Vtemp_1016[0U] = 0U;
        __Vtemp_1016[1U] = 0U;
        __Vtemp_1016[2U] = 0U;
        __Vtemp_1016[3U] = 0U;
    }
    __Vtemp_1017 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel65;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel65;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel65;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel65;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel65;
                }
                __Vlabel65: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_AUIPC_%-20@ : %0#%s\n",
              -1,&(__Vtemp_1017),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [1U][3U],104,__Vtemp_1016.data());
    ++(vlSymsp->__Vcoverage[4771]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
         [1U][4U])) {
        __Vtemp_1021[0U] = 0x20484954U;
        __Vtemp_1021[1U] = 0x204e4f54U;
        __Vtemp_1021[2U] = 0x203c2d2dU;
        __Vtemp_1021[3U] = 0x20U;
    } else {
        __Vtemp_1021[0U] = 0U;
        __Vtemp_1021[1U] = 0U;
        __Vtemp_1021[2U] = 0U;
        __Vtemp_1021[3U] = 0U;
    }
    __Vtemp_1022 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c = 4U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"zero"};
                    goto __Vlabel66;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"lowest_nonzero"};
                    goto __Vlabel66;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"msb_only"};
                    goto __Vlabel66;
                } else if ((3U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"all_ones"};
                    goto __Vlabel66;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout = 
                        std::string{"other"};
                    goto __Vlabel66;
                }
                __Vlabel66: ;
            }
            ++(vlSymsp->__Vcoverage[4119]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_u_cls_name__10__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_AUIPC_%-20@ : %0#%s\n",
              -1,&(__Vtemp_1022),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
              [1U][4U],104,__Vtemp_1021.data());
    ++(vlSymsp->__Vcoverage[4771]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__unnamedblk22__DOT__c = 5U;
    ++(vlSymsp->__Vcoverage[4772]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk21__DOT__g = 2U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [0U][0U])) {
        __Vtemp_1026[0U] = 0x20484954U;
        __Vtemp_1026[1U] = 0x204e4f54U;
        __Vtemp_1026[2U] = 0x203c2d2dU;
        __Vtemp_1026[3U] = 0x20U;
    } else {
        __Vtemp_1026[0U] = 0U;
        __Vtemp_1026[1U] = 0U;
        __Vtemp_1026[2U] = 0U;
        __Vtemp_1026[3U] = 0U;
    }
    __Vtemp_1027 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel67;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel67;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel67;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel67;
                }
                __Vlabel67: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SLLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1027),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [0U][0U],104,__Vtemp_1026.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [0U][1U])) {
        __Vtemp_1031[0U] = 0x20484954U;
        __Vtemp_1031[1U] = 0x204e4f54U;
        __Vtemp_1031[2U] = 0x203c2d2dU;
        __Vtemp_1031[3U] = 0x20U;
    } else {
        __Vtemp_1031[0U] = 0U;
        __Vtemp_1031[1U] = 0U;
        __Vtemp_1031[2U] = 0U;
        __Vtemp_1031[3U] = 0U;
    }
    __Vtemp_1032 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel68;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel68;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel68;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel68;
                }
                __Vlabel68: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SLLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1032),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [0U][1U],104,__Vtemp_1031.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [0U][2U])) {
        __Vtemp_1036[0U] = 0x20484954U;
        __Vtemp_1036[1U] = 0x204e4f54U;
        __Vtemp_1036[2U] = 0x203c2d2dU;
        __Vtemp_1036[3U] = 0x20U;
    } else {
        __Vtemp_1036[0U] = 0U;
        __Vtemp_1036[1U] = 0U;
        __Vtemp_1036[2U] = 0U;
        __Vtemp_1036[3U] = 0U;
    }
    __Vtemp_1037 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel69;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel69;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel69;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel69;
                }
                __Vlabel69: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SLLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1037),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [0U][2U],104,__Vtemp_1036.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [0U][3U])) {
        __Vtemp_1041[0U] = 0x20484954U;
        __Vtemp_1041[1U] = 0x204e4f54U;
        __Vtemp_1041[2U] = 0x203c2d2dU;
        __Vtemp_1041[3U] = 0x20U;
    } else {
        __Vtemp_1041[0U] = 0U;
        __Vtemp_1041[1U] = 0U;
        __Vtemp_1041[2U] = 0U;
        __Vtemp_1041[3U] = 0U;
    }
    __Vtemp_1042 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel70;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel70;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel70;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel70;
                }
                __Vlabel70: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SLLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1042),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [0U][3U],104,__Vtemp_1041.data());
    ++(vlSymsp->__Vcoverage[4773]);
    ++(vlSymsp->__Vcoverage[4774]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [1U][0U])) {
        __Vtemp_1046[0U] = 0x20484954U;
        __Vtemp_1046[1U] = 0x204e4f54U;
        __Vtemp_1046[2U] = 0x203c2d2dU;
        __Vtemp_1046[3U] = 0x20U;
    } else {
        __Vtemp_1046[0U] = 0U;
        __Vtemp_1046[1U] = 0U;
        __Vtemp_1046[2U] = 0U;
        __Vtemp_1046[3U] = 0U;
    }
    __Vtemp_1047 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel71;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel71;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel71;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel71;
                }
                __Vlabel71: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1047),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [1U][0U],104,__Vtemp_1046.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [1U][1U])) {
        __Vtemp_1051[0U] = 0x20484954U;
        __Vtemp_1051[1U] = 0x204e4f54U;
        __Vtemp_1051[2U] = 0x203c2d2dU;
        __Vtemp_1051[3U] = 0x20U;
    } else {
        __Vtemp_1051[0U] = 0U;
        __Vtemp_1051[1U] = 0U;
        __Vtemp_1051[2U] = 0U;
        __Vtemp_1051[3U] = 0U;
    }
    __Vtemp_1052 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel72;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel72;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel72;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel72;
                }
                __Vlabel72: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1052),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [1U][1U],104,__Vtemp_1051.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [1U][2U])) {
        __Vtemp_1056[0U] = 0x20484954U;
        __Vtemp_1056[1U] = 0x204e4f54U;
        __Vtemp_1056[2U] = 0x203c2d2dU;
        __Vtemp_1056[3U] = 0x20U;
    } else {
        __Vtemp_1056[0U] = 0U;
        __Vtemp_1056[1U] = 0U;
        __Vtemp_1056[2U] = 0U;
        __Vtemp_1056[3U] = 0U;
    }
    __Vtemp_1057 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel73;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel73;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel73;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel73;
                }
                __Vlabel73: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1057),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [1U][2U],104,__Vtemp_1056.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [1U][3U])) {
        __Vtemp_1061[0U] = 0x20484954U;
        __Vtemp_1061[1U] = 0x204e4f54U;
        __Vtemp_1061[2U] = 0x203c2d2dU;
        __Vtemp_1061[3U] = 0x20U;
    } else {
        __Vtemp_1061[0U] = 0U;
        __Vtemp_1061[1U] = 0U;
        __Vtemp_1061[2U] = 0U;
        __Vtemp_1061[3U] = 0U;
    }
    __Vtemp_1062 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel74;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel74;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel74;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel74;
                }
                __Vlabel74: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRLI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1062),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [1U][3U],104,__Vtemp_1061.data());
    ++(vlSymsp->__Vcoverage[4773]);
    ++(vlSymsp->__Vcoverage[4774]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [2U][0U])) {
        __Vtemp_1066[0U] = 0x20484954U;
        __Vtemp_1066[1U] = 0x204e4f54U;
        __Vtemp_1066[2U] = 0x203c2d2dU;
        __Vtemp_1066[3U] = 0x20U;
    } else {
        __Vtemp_1066[0U] = 0U;
        __Vtemp_1066[1U] = 0U;
        __Vtemp_1066[2U] = 0U;
        __Vtemp_1066[3U] = 0U;
    }
    __Vtemp_1067 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 0U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel75;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel75;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel75;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel75;
                }
                __Vlabel75: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRAI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1067),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [2U][0U],104,__Vtemp_1066.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [2U][1U])) {
        __Vtemp_1071[0U] = 0x20484954U;
        __Vtemp_1071[1U] = 0x204e4f54U;
        __Vtemp_1071[2U] = 0x203c2d2dU;
        __Vtemp_1071[3U] = 0x20U;
    } else {
        __Vtemp_1071[0U] = 0U;
        __Vtemp_1071[1U] = 0U;
        __Vtemp_1071[2U] = 0U;
        __Vtemp_1071[3U] = 0U;
    }
    __Vtemp_1072 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 1U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel76;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel76;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel76;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel76;
                }
                __Vlabel76: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRAI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1072),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [2U][1U],104,__Vtemp_1071.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [2U][2U])) {
        __Vtemp_1076[0U] = 0x20484954U;
        __Vtemp_1076[1U] = 0x204e4f54U;
        __Vtemp_1076[2U] = 0x203c2d2dU;
        __Vtemp_1076[3U] = 0x20U;
    } else {
        __Vtemp_1076[0U] = 0U;
        __Vtemp_1076[1U] = 0U;
        __Vtemp_1076[2U] = 0U;
        __Vtemp_1076[3U] = 0U;
    }
    __Vtemp_1077 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 2U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel77;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel77;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel77;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel77;
                }
                __Vlabel77: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRAI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1077),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [2U][2U],104,__Vtemp_1076.data());
    ++(vlSymsp->__Vcoverage[4773]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
         [2U][3U])) {
        __Vtemp_1081[0U] = 0x20484954U;
        __Vtemp_1081[1U] = 0x204e4f54U;
        __Vtemp_1081[2U] = 0x203c2d2dU;
        __Vtemp_1081[3U] = 0x20U;
    } else {
        __Vtemp_1081[0U] = 0U;
        __Vtemp_1081[1U] = 0U;
        __Vtemp_1081[2U] = 0U;
        __Vtemp_1081[3U] = 0U;
    }
    __Vtemp_1082 = ([&]() {
            __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c = 3U;
            {
                if ((0U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt0"};
                    goto __Vlabel78;
                } else if ((1U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt1"};
                    goto __Vlabel78;
                } else if ((2U == __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__c)) {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt31"};
                    goto __Vlabel78;
                } else {
                    __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout = 
                        std::string{"shamt_other"};
                    goto __Vlabel78;
                }
                __Vlabel78: ;
            }
            ++(vlSymsp->__Vcoverage[4124]);
        }(), __Vfunc_tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__f_sh_cls_name__11__Vfuncout);
    VL_WRITEF("  FC_INS_IMM_SRAI_%-20@ : %0#%s\n",-1,
              &(__Vtemp_1082),32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
              [2U][3U],104,__Vtemp_1081.data());
    ++(vlSymsp->__Vcoverage[4773]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__unnamedblk24__DOT__c = 4U;
    ++(vlSymsp->__Vcoverage[4774]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk23__DOT__g = 3U;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [0U][0U])) {
        __Vtemp_1086[0U] = 0x20484954U;
        __Vtemp_1086[1U] = 0x204e4f54U;
        __Vtemp_1086[2U] = 0x203c2d2dU;
        __Vtemp_1086[3U] = 0x20U;
    } else {
        __Vtemp_1086[0U] = 0U;
        __Vtemp_1086[1U] = 0U;
        __Vtemp_1086[2U] = 0U;
        __Vtemp_1086[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_ADD_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [0U][0U],104,__Vtemp_1086.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [0U][1U])) {
        __Vtemp_1090[0U] = 0x20484954U;
        __Vtemp_1090[1U] = 0x204e4f54U;
        __Vtemp_1090[2U] = 0x203c2d2dU;
        __Vtemp_1090[3U] = 0x20U;
    } else {
        __Vtemp_1090[0U] = 0U;
        __Vtemp_1090[1U] = 0U;
        __Vtemp_1090[2U] = 0U;
        __Vtemp_1090[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_ADD_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [0U][1U],104,__Vtemp_1090.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [1U][0U])) {
        __Vtemp_1094[0U] = 0x20484954U;
        __Vtemp_1094[1U] = 0x204e4f54U;
        __Vtemp_1094[2U] = 0x203c2d2dU;
        __Vtemp_1094[3U] = 0x20U;
    } else {
        __Vtemp_1094[0U] = 0U;
        __Vtemp_1094[1U] = 0U;
        __Vtemp_1094[2U] = 0U;
        __Vtemp_1094[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SUB_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [1U][0U],104,__Vtemp_1094.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4776]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [2U][0U])) {
        __Vtemp_1098[0U] = 0x20484954U;
        __Vtemp_1098[1U] = 0x204e4f54U;
        __Vtemp_1098[2U] = 0x203c2d2dU;
        __Vtemp_1098[3U] = 0x20U;
    } else {
        __Vtemp_1098[0U] = 0U;
        __Vtemp_1098[1U] = 0U;
        __Vtemp_1098[2U] = 0U;
        __Vtemp_1098[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_AND_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [2U][0U],104,__Vtemp_1098.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [2U][1U])) {
        __Vtemp_1102[0U] = 0x20484954U;
        __Vtemp_1102[1U] = 0x204e4f54U;
        __Vtemp_1102[2U] = 0x203c2d2dU;
        __Vtemp_1102[3U] = 0x20U;
    } else {
        __Vtemp_1102[0U] = 0U;
        __Vtemp_1102[1U] = 0U;
        __Vtemp_1102[2U] = 0U;
        __Vtemp_1102[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_AND_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [2U][1U],104,__Vtemp_1102.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [3U][0U])) {
        __Vtemp_1106[0U] = 0x20484954U;
        __Vtemp_1106[1U] = 0x204e4f54U;
        __Vtemp_1106[2U] = 0x203c2d2dU;
        __Vtemp_1106[3U] = 0x20U;
    } else {
        __Vtemp_1106[0U] = 0U;
        __Vtemp_1106[1U] = 0U;
        __Vtemp_1106[2U] = 0U;
        __Vtemp_1106[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_OR_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [3U][0U],104,__Vtemp_1106.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [3U][1U])) {
        __Vtemp_1110[0U] = 0x20484954U;
        __Vtemp_1110[1U] = 0x204e4f54U;
        __Vtemp_1110[2U] = 0x203c2d2dU;
        __Vtemp_1110[3U] = 0x20U;
    } else {
        __Vtemp_1110[0U] = 0U;
        __Vtemp_1110[1U] = 0U;
        __Vtemp_1110[2U] = 0U;
        __Vtemp_1110[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_OR_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [3U][1U],104,__Vtemp_1110.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [4U][0U])) {
        __Vtemp_1114[0U] = 0x20484954U;
        __Vtemp_1114[1U] = 0x204e4f54U;
        __Vtemp_1114[2U] = 0x203c2d2dU;
        __Vtemp_1114[3U] = 0x20U;
    } else {
        __Vtemp_1114[0U] = 0U;
        __Vtemp_1114[1U] = 0U;
        __Vtemp_1114[2U] = 0U;
        __Vtemp_1114[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_XOR_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [4U][0U],104,__Vtemp_1114.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [4U][1U])) {
        __Vtemp_1118[0U] = 0x20484954U;
        __Vtemp_1118[1U] = 0x204e4f54U;
        __Vtemp_1118[2U] = 0x203c2d2dU;
        __Vtemp_1118[3U] = 0x20U;
    } else {
        __Vtemp_1118[0U] = 0U;
        __Vtemp_1118[1U] = 0U;
        __Vtemp_1118[2U] = 0U;
        __Vtemp_1118[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_XOR_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [4U][1U],104,__Vtemp_1118.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [5U][0U])) {
        __Vtemp_1122[0U] = 0x20484954U;
        __Vtemp_1122[1U] = 0x204e4f54U;
        __Vtemp_1122[2U] = 0x203c2d2dU;
        __Vtemp_1122[3U] = 0x20U;
    } else {
        __Vtemp_1122[0U] = 0U;
        __Vtemp_1122[1U] = 0U;
        __Vtemp_1122[2U] = 0U;
        __Vtemp_1122[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SLL_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [5U][0U],104,__Vtemp_1122.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [5U][1U])) {
        __Vtemp_1126[0U] = 0x20484954U;
        __Vtemp_1126[1U] = 0x204e4f54U;
        __Vtemp_1126[2U] = 0x203c2d2dU;
        __Vtemp_1126[3U] = 0x20U;
    } else {
        __Vtemp_1126[0U] = 0U;
        __Vtemp_1126[1U] = 0U;
        __Vtemp_1126[2U] = 0U;
        __Vtemp_1126[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SLL_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [5U][1U],104,__Vtemp_1126.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [6U][0U])) {
        __Vtemp_1130[0U] = 0x20484954U;
        __Vtemp_1130[1U] = 0x204e4f54U;
        __Vtemp_1130[2U] = 0x203c2d2dU;
        __Vtemp_1130[3U] = 0x20U;
    } else {
        __Vtemp_1130[0U] = 0U;
        __Vtemp_1130[1U] = 0U;
        __Vtemp_1130[2U] = 0U;
        __Vtemp_1130[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SRL_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [6U][0U],104,__Vtemp_1130.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [6U][1U])) {
        __Vtemp_1134[0U] = 0x20484954U;
        __Vtemp_1134[1U] = 0x204e4f54U;
        __Vtemp_1134[2U] = 0x203c2d2dU;
        __Vtemp_1134[3U] = 0x20U;
    } else {
        __Vtemp_1134[0U] = 0U;
        __Vtemp_1134[1U] = 0U;
        __Vtemp_1134[2U] = 0U;
        __Vtemp_1134[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SRL_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [6U][1U],104,__Vtemp_1134.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [7U][0U])) {
        __Vtemp_1138[0U] = 0x20484954U;
        __Vtemp_1138[1U] = 0x204e4f54U;
        __Vtemp_1138[2U] = 0x203c2d2dU;
        __Vtemp_1138[3U] = 0x20U;
    } else {
        __Vtemp_1138[0U] = 0U;
        __Vtemp_1138[1U] = 0U;
        __Vtemp_1138[2U] = 0U;
        __Vtemp_1138[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SRA_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [7U][0U],104,__Vtemp_1138.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [7U][1U])) {
        __Vtemp_1142[0U] = 0x20484954U;
        __Vtemp_1142[1U] = 0x204e4f54U;
        __Vtemp_1142[2U] = 0x203c2d2dU;
        __Vtemp_1142[3U] = 0x20U;
    } else {
        __Vtemp_1142[0U] = 0U;
        __Vtemp_1142[1U] = 0U;
        __Vtemp_1142[2U] = 0U;
        __Vtemp_1142[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SRA_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [7U][1U],104,__Vtemp_1142.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [8U][0U])) {
        __Vtemp_1146[0U] = 0x20484954U;
        __Vtemp_1146[1U] = 0x204e4f54U;
        __Vtemp_1146[2U] = 0x203c2d2dU;
        __Vtemp_1146[3U] = 0x20U;
    } else {
        __Vtemp_1146[0U] = 0U;
        __Vtemp_1146[1U] = 0U;
        __Vtemp_1146[2U] = 0U;
        __Vtemp_1146[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SLT_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [8U][0U],104,__Vtemp_1146.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [8U][1U])) {
        __Vtemp_1150[0U] = 0x20484954U;
        __Vtemp_1150[1U] = 0x204e4f54U;
        __Vtemp_1150[2U] = 0x203c2d2dU;
        __Vtemp_1150[3U] = 0x20U;
    } else {
        __Vtemp_1150[0U] = 0U;
        __Vtemp_1150[1U] = 0U;
        __Vtemp_1150[2U] = 0U;
        __Vtemp_1150[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SLT_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [8U][1U],104,__Vtemp_1150.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [9U][0U])) {
        __Vtemp_1154[0U] = 0x20484954U;
        __Vtemp_1154[1U] = 0x204e4f54U;
        __Vtemp_1154[2U] = 0x203c2d2dU;
        __Vtemp_1154[3U] = 0x20U;
    } else {
        __Vtemp_1154[0U] = 0U;
        __Vtemp_1154[1U] = 0U;
        __Vtemp_1154[2U] = 0U;
        __Vtemp_1154[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SLTU_RS2                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [9U][0U],104,__Vtemp_1154.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [9U][1U])) {
        __Vtemp_1158[0U] = 0x20484954U;
        __Vtemp_1158[1U] = 0x204e4f54U;
        __Vtemp_1158[2U] = 0x203c2d2dU;
        __Vtemp_1158[3U] = 0x20U;
    } else {
        __Vtemp_1158[0U] = 0U;
        __Vtemp_1158[1U] = 0U;
        __Vtemp_1158[2U] = 0U;
        __Vtemp_1158[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_SLTU_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [9U][1U],104,__Vtemp_1158.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    ++(vlSymsp->__Vcoverage[4776]);
    ++(vlSymsp->__Vcoverage[4777]);
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
         [0xaU][1U])) {
        __Vtemp_1162[0U] = 0x20484954U;
        __Vtemp_1162[1U] = 0x204e4f54U;
        __Vtemp_1162[2U] = 0x203c2d2dU;
        __Vtemp_1162[3U] = 0x20U;
    } else {
        __Vtemp_1162[0U] = 0U;
        __Vtemp_1162[1U] = 0U;
        __Vtemp_1162[2U] = 0U;
        __Vtemp_1162[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_ALU_ALU_LUI_IMM                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
              [0xaU][1U],104,__Vtemp_1162.data());
    ++(vlSymsp->__Vcoverage[4775]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4778]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__ae = 0xbU;
    ++(vlSymsp->__Vcoverage[4776]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4776]);
    ++(vlSymsp->__Vcoverage[4777]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__unnamedblk26__DOT__unnamedblk27__DOT__s = 2U;
    ++(vlSymsp->__Vcoverage[4778]);
    vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__unnamedblk25__DOT__o = 0xcU;
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits)) {
        __Vtemp_1166[0U] = 0x20484954U;
        __Vtemp_1166[1U] = 0x204e4f54U;
        __Vtemp_1166[2U] = 0x203c2d2dU;
        __Vtemp_1166[3U] = 0x20U;
    } else {
        __Vtemp_1166[0U] = 0U;
        __Vtemp_1166[1U] = 0U;
        __Vtemp_1166[2U] = 0U;
        __Vtemp_1166[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_rs1_eq_rs2                          : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits,
              104,__Vtemp_1166.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits)) {
        __Vtemp_1170[0U] = 0x20484954U;
        __Vtemp_1170[1U] = 0x204e4f54U;
        __Vtemp_1170[2U] = 0x203c2d2dU;
        __Vtemp_1170[3U] = 0x20U;
    } else {
        __Vtemp_1170[0U] = 0U;
        __Vtemp_1170[1U] = 0U;
        __Vtemp_1170[2U] = 0U;
        __Vtemp_1170[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_rd_eq_rs1                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits,
              104,__Vtemp_1170.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits)) {
        __Vtemp_1174[0U] = 0x20484954U;
        __Vtemp_1174[1U] = 0x204e4f54U;
        __Vtemp_1174[2U] = 0x203c2d2dU;
        __Vtemp_1174[3U] = 0x20U;
    } else {
        __Vtemp_1174[0U] = 0U;
        __Vtemp_1174[1U] = 0U;
        __Vtemp_1174[2U] = 0U;
        __Vtemp_1174[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_rd_eq_rs2                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits,
              104,__Vtemp_1174.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits)) {
        __Vtemp_1178[0U] = 0x20484954U;
        __Vtemp_1178[1U] = 0x204e4f54U;
        __Vtemp_1178[2U] = 0x203c2d2dU;
        __Vtemp_1178[3U] = 0x20U;
    } else {
        __Vtemp_1178[0U] = 0U;
        __Vtemp_1178[1U] = 0U;
        __Vtemp_1178[2U] = 0U;
        __Vtemp_1178[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_rd_eq_rs1_eq_rs2                    : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits,
              104,__Vtemp_1178.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits)) {
        __Vtemp_1182[0U] = 0x20484954U;
        __Vtemp_1182[1U] = 0x204e4f54U;
        __Vtemp_1182[2U] = 0x203c2d2dU;
        __Vtemp_1182[3U] = 0x20U;
    } else {
        __Vtemp_1182[0U] = 0U;
        __Vtemp_1182[1U] = 0U;
        __Vtemp_1182[2U] = 0U;
        __Vtemp_1182[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_rs1_is_x0                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits,
              104,__Vtemp_1182.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits)) {
        __Vtemp_1186[0U] = 0x20484954U;
        __Vtemp_1186[1U] = 0x204e4f54U;
        __Vtemp_1186[2U] = 0x203c2d2dU;
        __Vtemp_1186[3U] = 0x20U;
    } else {
        __Vtemp_1186[0U] = 0U;
        __Vtemp_1186[1U] = 0U;
        __Vtemp_1186[2U] = 0U;
        __Vtemp_1186[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_rs2_is_x0                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits,
              104,__Vtemp_1186.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits)) {
        __Vtemp_1190[0U] = 0x20484954U;
        __Vtemp_1190[1U] = 0x204e4f54U;
        __Vtemp_1190[2U] = 0x203c2d2dU;
        __Vtemp_1190[3U] = 0x20U;
    } else {
        __Vtemp_1190[0U] = 0U;
        __Vtemp_1190[1U] = 0U;
        __Vtemp_1190[2U] = 0U;
        __Vtemp_1190[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_nop                                 : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits,
              104,__Vtemp_1190.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits)) {
        __Vtemp_1194[0U] = 0x20484954U;
        __Vtemp_1194[1U] = 0x204e4f54U;
        __Vtemp_1194[2U] = 0x203c2d2dU;
        __Vtemp_1194[3U] = 0x20U;
    } else {
        __Vtemp_1194[0U] = 0U;
        __Vtemp_1194[1U] = 0U;
        __Vtemp_1194[2U] = 0U;
        __Vtemp_1194[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_jal_call_ra                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits,
              104,__Vtemp_1194.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits)) {
        __Vtemp_1198[0U] = 0x20484954U;
        __Vtemp_1198[1U] = 0x204e4f54U;
        __Vtemp_1198[2U] = 0x203c2d2dU;
        __Vtemp_1198[3U] = 0x20U;
    } else {
        __Vtemp_1198[0U] = 0U;
        __Vtemp_1198[1U] = 0U;
        __Vtemp_1198[2U] = 0U;
        __Vtemp_1198[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_REG_jalr_ret                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits,
              104,__Vtemp_1198.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits)) {
        __Vtemp_1202[0U] = 0x20484954U;
        __Vtemp_1202[1U] = 0x204e4f54U;
        __Vtemp_1202[2U] = 0x203c2d2dU;
        __Vtemp_1202[3U] = 0x20U;
    } else {
        __Vtemp_1202[0U] = 0U;
        __Vtemp_1202[1U] = 0U;
        __Vtemp_1202[2U] = 0U;
        __Vtemp_1202[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_x0_R                               : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits,
              104,__Vtemp_1202.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits)) {
        __Vtemp_1206[0U] = 0x20484954U;
        __Vtemp_1206[1U] = 0x204e4f54U;
        __Vtemp_1206[2U] = 0x203c2d2dU;
        __Vtemp_1206[3U] = 0x20U;
    } else {
        __Vtemp_1206[0U] = 0U;
        __Vtemp_1206[1U] = 0U;
        __Vtemp_1206[2U] = 0U;
        __Vtemp_1206[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_x0_I_ALU                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits,
              104,__Vtemp_1206.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits)) {
        __Vtemp_1210[0U] = 0x20484954U;
        __Vtemp_1210[1U] = 0x204e4f54U;
        __Vtemp_1210[2U] = 0x203c2d2dU;
        __Vtemp_1210[3U] = 0x20U;
    } else {
        __Vtemp_1210[0U] = 0U;
        __Vtemp_1210[1U] = 0U;
        __Vtemp_1210[2U] = 0U;
        __Vtemp_1210[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_x0_LOAD                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits,
              104,__Vtemp_1210.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits)) {
        __Vtemp_1214[0U] = 0x20484954U;
        __Vtemp_1214[1U] = 0x204e4f54U;
        __Vtemp_1214[2U] = 0x203c2d2dU;
        __Vtemp_1214[3U] = 0x20U;
    } else {
        __Vtemp_1214[0U] = 0U;
        __Vtemp_1214[1U] = 0U;
        __Vtemp_1214[2U] = 0U;
        __Vtemp_1214[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_x0_JALR                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits,
              104,__Vtemp_1214.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits)) {
        __Vtemp_1218[0U] = 0x20484954U;
        __Vtemp_1218[1U] = 0x204e4f54U;
        __Vtemp_1218[2U] = 0x203c2d2dU;
        __Vtemp_1218[3U] = 0x20U;
    } else {
        __Vtemp_1218[0U] = 0U;
        __Vtemp_1218[1U] = 0U;
        __Vtemp_1218[2U] = 0U;
        __Vtemp_1218[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_x0_U                               : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits,
              104,__Vtemp_1218.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits)) {
        __Vtemp_1222[0U] = 0x20484954U;
        __Vtemp_1222[1U] = 0x204e4f54U;
        __Vtemp_1222[2U] = 0x203c2d2dU;
        __Vtemp_1222[3U] = 0x20U;
    } else {
        __Vtemp_1222[0U] = 0U;
        __Vtemp_1222[1U] = 0U;
        __Vtemp_1222[2U] = 0U;
        __Vtemp_1222[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_x0_J                               : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits,
              104,__Vtemp_1222.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits)) {
        __Vtemp_1226[0U] = 0x20484954U;
        __Vtemp_1226[1U] = 0x204e4f54U;
        __Vtemp_1226[2U] = 0x203c2d2dU;
        __Vtemp_1226[3U] = 0x20U;
    } else {
        __Vtemp_1226[0U] = 0U;
        __Vtemp_1226[1U] = 0U;
        __Vtemp_1226[2U] = 0U;
        __Vtemp_1226[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_eq_rs1_R                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits,
              104,__Vtemp_1226.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits)) {
        __Vtemp_1230[0U] = 0x20484954U;
        __Vtemp_1230[1U] = 0x204e4f54U;
        __Vtemp_1230[2U] = 0x203c2d2dU;
        __Vtemp_1230[3U] = 0x20U;
    } else {
        __Vtemp_1230[0U] = 0U;
        __Vtemp_1230[1U] = 0U;
        __Vtemp_1230[2U] = 0U;
        __Vtemp_1230[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_eq_rs1_I_ALU                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits,
              104,__Vtemp_1230.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits)) {
        __Vtemp_1234[0U] = 0x20484954U;
        __Vtemp_1234[1U] = 0x204e4f54U;
        __Vtemp_1234[2U] = 0x203c2d2dU;
        __Vtemp_1234[3U] = 0x20U;
    } else {
        __Vtemp_1234[0U] = 0U;
        __Vtemp_1234[1U] = 0U;
        __Vtemp_1234[2U] = 0U;
        __Vtemp_1234[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_eq_rs1_LOAD                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits,
              104,__Vtemp_1234.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits)) {
        __Vtemp_1238[0U] = 0x20484954U;
        __Vtemp_1238[1U] = 0x204e4f54U;
        __Vtemp_1238[2U] = 0x203c2d2dU;
        __Vtemp_1238[3U] = 0x20U;
    } else {
        __Vtemp_1238[0U] = 0U;
        __Vtemp_1238[1U] = 0U;
        __Vtemp_1238[2U] = 0U;
        __Vtemp_1238[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_X_rd_eq_rs1_JALR                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits,
              104,__Vtemp_1238.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits)) {
        __Vtemp_1242[0U] = 0x20484954U;
        __Vtemp_1242[1U] = 0x204e4f54U;
        __Vtemp_1242[2U] = 0x203c2d2dU;
        __Vtemp_1242[3U] = 0x20U;
    } else {
        __Vtemp_1242[0U] = 0U;
        __Vtemp_1242[1U] = 0U;
        __Vtemp_1242[2U] = 0U;
        __Vtemp_1242[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_IMM_jal_forward                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits,
              104,__Vtemp_1242.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits)) {
        __Vtemp_1246[0U] = 0x20484954U;
        __Vtemp_1246[1U] = 0x204e4f54U;
        __Vtemp_1246[2U] = 0x203c2d2dU;
        __Vtemp_1246[3U] = 0x20U;
    } else {
        __Vtemp_1246[0U] = 0U;
        __Vtemp_1246[1U] = 0U;
        __Vtemp_1246[2U] = 0U;
        __Vtemp_1246[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_IMM_jal_backward                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits,
              104,__Vtemp_1246.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits)) {
        __Vtemp_1250[0U] = 0x20484954U;
        __Vtemp_1250[1U] = 0x204e4f54U;
        __Vtemp_1250[2U] = 0x203c2d2dU;
        __Vtemp_1250[3U] = 0x20U;
    } else {
        __Vtemp_1250[0U] = 0U;
        __Vtemp_1250[1U] = 0U;
        __Vtemp_1250[2U] = 0U;
        __Vtemp_1250[3U] = 0U;
    }
    VL_WRITEF("  FC_INS_DIAG_shift_nonstd_funct7                : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits,
              104,__Vtemp_1250.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits)) {
        __Vtemp_1254[0U] = 0x20484954U;
        __Vtemp_1254[1U] = 0x204e4f54U;
        __Vtemp_1254[2U] = 0x203c2d2dU;
        __Vtemp_1254[3U] = 0x20U;
    } else {
        __Vtemp_1254[0U] = 0U;
        __Vtemp_1254[1U] = 0U;
        __Vtemp_1254[2U] = 0U;
        __Vtemp_1254[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_ADD_ovf_pos                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits,
              104,__Vtemp_1254.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits)) {
        __Vtemp_1258[0U] = 0x20484954U;
        __Vtemp_1258[1U] = 0x204e4f54U;
        __Vtemp_1258[2U] = 0x203c2d2dU;
        __Vtemp_1258[3U] = 0x20U;
    } else {
        __Vtemp_1258[0U] = 0U;
        __Vtemp_1258[1U] = 0U;
        __Vtemp_1258[2U] = 0U;
        __Vtemp_1258[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_ADD_ovf_neg                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits,
              104,__Vtemp_1258.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits)) {
        __Vtemp_1262[0U] = 0x20484954U;
        __Vtemp_1262[1U] = 0x204e4f54U;
        __Vtemp_1262[2U] = 0x203c2d2dU;
        __Vtemp_1262[3U] = 0x20U;
    } else {
        __Vtemp_1262[0U] = 0U;
        __Vtemp_1262[1U] = 0U;
        __Vtemp_1262[2U] = 0U;
        __Vtemp_1262[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_ADD_carry_out                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits,
              104,__Vtemp_1262.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits)) {
        __Vtemp_1266[0U] = 0x20484954U;
        __Vtemp_1266[1U] = 0x204e4f54U;
        __Vtemp_1266[2U] = 0x203c2d2dU;
        __Vtemp_1266[3U] = 0x20U;
    } else {
        __Vtemp_1266[0U] = 0U;
        __Vtemp_1266[1U] = 0U;
        __Vtemp_1266[2U] = 0U;
        __Vtemp_1266[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_ADD_zero_result                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits,
              104,__Vtemp_1266.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits)) {
        __Vtemp_1270[0U] = 0x20484954U;
        __Vtemp_1270[1U] = 0x204e4f54U;
        __Vtemp_1270[2U] = 0x203c2d2dU;
        __Vtemp_1270[3U] = 0x20U;
    } else {
        __Vtemp_1270[0U] = 0U;
        __Vtemp_1270[1U] = 0U;
        __Vtemp_1270[2U] = 0U;
        __Vtemp_1270[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SUB_ovf                                 : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits,
              104,__Vtemp_1270.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits)) {
        __Vtemp_1274[0U] = 0x20484954U;
        __Vtemp_1274[1U] = 0x204e4f54U;
        __Vtemp_1274[2U] = 0x203c2d2dU;
        __Vtemp_1274[3U] = 0x20U;
    } else {
        __Vtemp_1274[0U] = 0U;
        __Vtemp_1274[1U] = 0U;
        __Vtemp_1274[2U] = 0U;
        __Vtemp_1274[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SUB_borrow                              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits,
              104,__Vtemp_1274.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits)) {
        __Vtemp_1278[0U] = 0x20484954U;
        __Vtemp_1278[1U] = 0x204e4f54U;
        __Vtemp_1278[2U] = 0x203c2d2dU;
        __Vtemp_1278[3U] = 0x20U;
    } else {
        __Vtemp_1278[0U] = 0U;
        __Vtemp_1278[1U] = 0U;
        __Vtemp_1278[2U] = 0U;
        __Vtemp_1278[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SUB_equal_operands                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits,
              104,__Vtemp_1278.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits)) {
        __Vtemp_1282[0U] = 0x20484954U;
        __Vtemp_1282[1U] = 0x204e4f54U;
        __Vtemp_1282[2U] = 0x203c2d2dU;
        __Vtemp_1282[3U] = 0x20U;
    } else {
        __Vtemp_1282[0U] = 0U;
        __Vtemp_1282[1U] = 0U;
        __Vtemp_1282[2U] = 0U;
        __Vtemp_1282[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLT_result1                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits,
              104,__Vtemp_1282.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits)) {
        __Vtemp_1286[0U] = 0x20484954U;
        __Vtemp_1286[1U] = 0x204e4f54U;
        __Vtemp_1286[2U] = 0x203c2d2dU;
        __Vtemp_1286[3U] = 0x20U;
    } else {
        __Vtemp_1286[0U] = 0U;
        __Vtemp_1286[1U] = 0U;
        __Vtemp_1286[2U] = 0U;
        __Vtemp_1286[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLT_result0                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits,
              104,__Vtemp_1286.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits)) {
        __Vtemp_1290[0U] = 0x20484954U;
        __Vtemp_1290[1U] = 0x204e4f54U;
        __Vtemp_1290[2U] = 0x203c2d2dU;
        __Vtemp_1290[3U] = 0x20U;
    } else {
        __Vtemp_1290[0U] = 0U;
        __Vtemp_1290[1U] = 0U;
        __Vtemp_1290[2U] = 0U;
        __Vtemp_1290[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLT_equal_operands                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits,
              104,__Vtemp_1290.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits)) {
        __Vtemp_1294[0U] = 0x20484954U;
        __Vtemp_1294[1U] = 0x204e4f54U;
        __Vtemp_1294[2U] = 0x203c2d2dU;
        __Vtemp_1294[3U] = 0x20U;
    } else {
        __Vtemp_1294[0U] = 0U;
        __Vtemp_1294[1U] = 0U;
        __Vtemp_1294[2U] = 0U;
        __Vtemp_1294[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLT_sign_differs                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits,
              104,__Vtemp_1294.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits)) {
        __Vtemp_1298[0U] = 0x20484954U;
        __Vtemp_1298[1U] = 0x204e4f54U;
        __Vtemp_1298[2U] = 0x203c2d2dU;
        __Vtemp_1298[3U] = 0x20U;
    } else {
        __Vtemp_1298[0U] = 0U;
        __Vtemp_1298[1U] = 0U;
        __Vtemp_1298[2U] = 0U;
        __Vtemp_1298[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLTU_result1                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits,
              104,__Vtemp_1298.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits)) {
        __Vtemp_1302[0U] = 0x20484954U;
        __Vtemp_1302[1U] = 0x204e4f54U;
        __Vtemp_1302[2U] = 0x203c2d2dU;
        __Vtemp_1302[3U] = 0x20U;
    } else {
        __Vtemp_1302[0U] = 0U;
        __Vtemp_1302[1U] = 0U;
        __Vtemp_1302[2U] = 0U;
        __Vtemp_1302[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLTU_result0                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits,
              104,__Vtemp_1302.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits)) {
        __Vtemp_1306[0U] = 0x20484954U;
        __Vtemp_1306[1U] = 0x204e4f54U;
        __Vtemp_1306[2U] = 0x203c2d2dU;
        __Vtemp_1306[3U] = 0x20U;
    } else {
        __Vtemp_1306[0U] = 0U;
        __Vtemp_1306[1U] = 0U;
        __Vtemp_1306[2U] = 0U;
        __Vtemp_1306[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLTU_equal_operands                     : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits,
              104,__Vtemp_1306.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits)) {
        __Vtemp_1310[0U] = 0x20484954U;
        __Vtemp_1310[1U] = 0x204e4f54U;
        __Vtemp_1310[2U] = 0x203c2d2dU;
        __Vtemp_1310[3U] = 0x20U;
    } else {
        __Vtemp_1310[0U] = 0U;
        __Vtemp_1310[1U] = 0U;
        __Vtemp_1310[2U] = 0U;
        __Vtemp_1310[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLTU_sign_differs                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits,
              104,__Vtemp_1310.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits)) {
        __Vtemp_1314[0U] = 0x20484954U;
        __Vtemp_1314[1U] = 0x204e4f54U;
        __Vtemp_1314[2U] = 0x203c2d2dU;
        __Vtemp_1314[3U] = 0x20U;
    } else {
        __Vtemp_1314[0U] = 0U;
        __Vtemp_1314[1U] = 0U;
        __Vtemp_1314[2U] = 0U;
        __Vtemp_1314[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLL_shamt0                              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits,
              104,__Vtemp_1314.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits)) {
        __Vtemp_1318[0U] = 0x20484954U;
        __Vtemp_1318[1U] = 0x204e4f54U;
        __Vtemp_1318[2U] = 0x203c2d2dU;
        __Vtemp_1318[3U] = 0x20U;
    } else {
        __Vtemp_1318[0U] = 0U;
        __Vtemp_1318[1U] = 0U;
        __Vtemp_1318[2U] = 0U;
        __Vtemp_1318[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLL_shamt31                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits,
              104,__Vtemp_1318.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits)) {
        __Vtemp_1322[0U] = 0x20484954U;
        __Vtemp_1322[1U] = 0x204e4f54U;
        __Vtemp_1322[2U] = 0x203c2d2dU;
        __Vtemp_1322[3U] = 0x20U;
    } else {
        __Vtemp_1322[0U] = 0U;
        __Vtemp_1322[1U] = 0U;
        __Vtemp_1322[2U] = 0U;
        __Vtemp_1322[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SLL_shamt_other                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits,
              104,__Vtemp_1322.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits)) {
        __Vtemp_1326[0U] = 0x20484954U;
        __Vtemp_1326[1U] = 0x204e4f54U;
        __Vtemp_1326[2U] = 0x203c2d2dU;
        __Vtemp_1326[3U] = 0x20U;
    } else {
        __Vtemp_1326[0U] = 0U;
        __Vtemp_1326[1U] = 0U;
        __Vtemp_1326[2U] = 0U;
        __Vtemp_1326[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SRL_shamt0                              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits,
              104,__Vtemp_1326.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits)) {
        __Vtemp_1330[0U] = 0x20484954U;
        __Vtemp_1330[1U] = 0x204e4f54U;
        __Vtemp_1330[2U] = 0x203c2d2dU;
        __Vtemp_1330[3U] = 0x20U;
    } else {
        __Vtemp_1330[0U] = 0U;
        __Vtemp_1330[1U] = 0U;
        __Vtemp_1330[2U] = 0U;
        __Vtemp_1330[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SRL_shamt31                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits,
              104,__Vtemp_1330.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits)) {
        __Vtemp_1334[0U] = 0x20484954U;
        __Vtemp_1334[1U] = 0x204e4f54U;
        __Vtemp_1334[2U] = 0x203c2d2dU;
        __Vtemp_1334[3U] = 0x20U;
    } else {
        __Vtemp_1334[0U] = 0U;
        __Vtemp_1334[1U] = 0U;
        __Vtemp_1334[2U] = 0U;
        __Vtemp_1334[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SRL_msb_set_shifted                     : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits,
              104,__Vtemp_1334.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits)) {
        __Vtemp_1338[0U] = 0x20484954U;
        __Vtemp_1338[1U] = 0x204e4f54U;
        __Vtemp_1338[2U] = 0x203c2d2dU;
        __Vtemp_1338[3U] = 0x20U;
    } else {
        __Vtemp_1338[0U] = 0U;
        __Vtemp_1338[1U] = 0U;
        __Vtemp_1338[2U] = 0U;
        __Vtemp_1338[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SRA_shamt0                              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits,
              104,__Vtemp_1338.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits)) {
        __Vtemp_1342[0U] = 0x20484954U;
        __Vtemp_1342[1U] = 0x204e4f54U;
        __Vtemp_1342[2U] = 0x203c2d2dU;
        __Vtemp_1342[3U] = 0x20U;
    } else {
        __Vtemp_1342[0U] = 0U;
        __Vtemp_1342[1U] = 0U;
        __Vtemp_1342[2U] = 0U;
        __Vtemp_1342[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SRA_shamt31                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits,
              104,__Vtemp_1342.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits)) {
        __Vtemp_1346[0U] = 0x20484954U;
        __Vtemp_1346[1U] = 0x204e4f54U;
        __Vtemp_1346[2U] = 0x203c2d2dU;
        __Vtemp_1346[3U] = 0x20U;
    } else {
        __Vtemp_1346[0U] = 0U;
        __Vtemp_1346[1U] = 0U;
        __Vtemp_1346[2U] = 0U;
        __Vtemp_1346[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SRA_negative_shifted                    : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits,
              104,__Vtemp_1346.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits)) {
        __Vtemp_1350[0U] = 0x20484954U;
        __Vtemp_1350[1U] = 0x204e4f54U;
        __Vtemp_1350[2U] = 0x203c2d2dU;
        __Vtemp_1350[3U] = 0x20U;
    } else {
        __Vtemp_1350[0U] = 0U;
        __Vtemp_1350[1U] = 0U;
        __Vtemp_1350[2U] = 0U;
        __Vtemp_1350[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_SRA_positive_shifted                    : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits,
              104,__Vtemp_1350.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits)) {
        __Vtemp_1354[0U] = 0x20484954U;
        __Vtemp_1354[1U] = 0x204e4f54U;
        __Vtemp_1354[2U] = 0x203c2d2dU;
        __Vtemp_1354[3U] = 0x20U;
    } else {
        __Vtemp_1354[0U] = 0U;
        __Vtemp_1354[1U] = 0U;
        __Vtemp_1354[2U] = 0U;
        __Vtemp_1354[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_AND_zero_result                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits,
              104,__Vtemp_1354.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits)) {
        __Vtemp_1358[0U] = 0x20484954U;
        __Vtemp_1358[1U] = 0x204e4f54U;
        __Vtemp_1358[2U] = 0x203c2d2dU;
        __Vtemp_1358[3U] = 0x20U;
    } else {
        __Vtemp_1358[0U] = 0U;
        __Vtemp_1358[1U] = 0U;
        __Vtemp_1358[2U] = 0U;
        __Vtemp_1358[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_AND_all_ones_result                     : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits,
              104,__Vtemp_1358.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits)) {
        __Vtemp_1362[0U] = 0x20484954U;
        __Vtemp_1362[1U] = 0x204e4f54U;
        __Vtemp_1362[2U] = 0x203c2d2dU;
        __Vtemp_1362[3U] = 0x20U;
    } else {
        __Vtemp_1362[0U] = 0U;
        __Vtemp_1362[1U] = 0U;
        __Vtemp_1362[2U] = 0U;
        __Vtemp_1362[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_AND_equal_operands                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits,
              104,__Vtemp_1362.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits)) {
        __Vtemp_1366[0U] = 0x20484954U;
        __Vtemp_1366[1U] = 0x204e4f54U;
        __Vtemp_1366[2U] = 0x203c2d2dU;
        __Vtemp_1366[3U] = 0x20U;
    } else {
        __Vtemp_1366[0U] = 0U;
        __Vtemp_1366[1U] = 0U;
        __Vtemp_1366[2U] = 0U;
        __Vtemp_1366[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_OR_zero_result                          : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits,
              104,__Vtemp_1366.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits)) {
        __Vtemp_1370[0U] = 0x20484954U;
        __Vtemp_1370[1U] = 0x204e4f54U;
        __Vtemp_1370[2U] = 0x203c2d2dU;
        __Vtemp_1370[3U] = 0x20U;
    } else {
        __Vtemp_1370[0U] = 0U;
        __Vtemp_1370[1U] = 0U;
        __Vtemp_1370[2U] = 0U;
        __Vtemp_1370[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_OR_all_ones_result                      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits,
              104,__Vtemp_1370.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits)) {
        __Vtemp_1374[0U] = 0x20484954U;
        __Vtemp_1374[1U] = 0x204e4f54U;
        __Vtemp_1374[2U] = 0x203c2d2dU;
        __Vtemp_1374[3U] = 0x20U;
    } else {
        __Vtemp_1374[0U] = 0U;
        __Vtemp_1374[1U] = 0U;
        __Vtemp_1374[2U] = 0U;
        __Vtemp_1374[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_OR_equal_operands                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits,
              104,__Vtemp_1374.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits)) {
        __Vtemp_1378[0U] = 0x20484954U;
        __Vtemp_1378[1U] = 0x204e4f54U;
        __Vtemp_1378[2U] = 0x203c2d2dU;
        __Vtemp_1378[3U] = 0x20U;
    } else {
        __Vtemp_1378[0U] = 0U;
        __Vtemp_1378[1U] = 0U;
        __Vtemp_1378[2U] = 0U;
        __Vtemp_1378[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_XOR_zero_result                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits,
              104,__Vtemp_1378.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits)) {
        __Vtemp_1382[0U] = 0x20484954U;
        __Vtemp_1382[1U] = 0x204e4f54U;
        __Vtemp_1382[2U] = 0x203c2d2dU;
        __Vtemp_1382[3U] = 0x20U;
    } else {
        __Vtemp_1382[0U] = 0U;
        __Vtemp_1382[1U] = 0U;
        __Vtemp_1382[2U] = 0U;
        __Vtemp_1382[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_XOR_all_ones_result                     : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits,
              104,__Vtemp_1382.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits)) {
        __Vtemp_1386[0U] = 0x20484954U;
        __Vtemp_1386[1U] = 0x204e4f54U;
        __Vtemp_1386[2U] = 0x203c2d2dU;
        __Vtemp_1386[3U] = 0x20U;
    } else {
        __Vtemp_1386[0U] = 0U;
        __Vtemp_1386[1U] = 0U;
        __Vtemp_1386[2U] = 0U;
        __Vtemp_1386[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_XOR_one_operand_zero                    : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits,
              104,__Vtemp_1386.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits)) {
        __Vtemp_1390[0U] = 0x20484954U;
        __Vtemp_1390[1U] = 0x204e4f54U;
        __Vtemp_1390[2U] = 0x203c2d2dU;
        __Vtemp_1390[3U] = 0x20U;
    } else {
        __Vtemp_1390[0U] = 0U;
        __Vtemp_1390[1U] = 0U;
        __Vtemp_1390[2U] = 0U;
        __Vtemp_1390[3U] = 0U;
    }
    VL_WRITEF("  FC_ALU_AUIPC_pc_operand                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits,
              104,__Vtemp_1390.data());
    ++(vlSymsp->__Vcoverage[4779]);
    VL_WRITEF("\nfunctional_coverage: branch hit counts\n");
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits)) {
        __Vtemp_1394[0U] = 0x20484954U;
        __Vtemp_1394[1U] = 0x204e4f54U;
        __Vtemp_1394[2U] = 0x203c2d2dU;
        __Vtemp_1394[3U] = 0x20U;
    } else {
        __Vtemp_1394[0U] = 0U;
        __Vtemp_1394[1U] = 0U;
        __Vtemp_1394[2U] = 0U;
        __Vtemp_1394[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_01_beq                                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits,
              104,__Vtemp_1394.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits)) {
        __Vtemp_1398[0U] = 0x20484954U;
        __Vtemp_1398[1U] = 0x204e4f54U;
        __Vtemp_1398[2U] = 0x203c2d2dU;
        __Vtemp_1398[3U] = 0x20U;
    } else {
        __Vtemp_1398[0U] = 0U;
        __Vtemp_1398[1U] = 0U;
        __Vtemp_1398[2U] = 0U;
        __Vtemp_1398[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_02_bne                                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits,
              104,__Vtemp_1398.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits)) {
        __Vtemp_1402[0U] = 0x20484954U;
        __Vtemp_1402[1U] = 0x204e4f54U;
        __Vtemp_1402[2U] = 0x203c2d2dU;
        __Vtemp_1402[3U] = 0x20U;
    } else {
        __Vtemp_1402[0U] = 0U;
        __Vtemp_1402[1U] = 0U;
        __Vtemp_1402[2U] = 0U;
        __Vtemp_1402[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_03_blt                                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits,
              104,__Vtemp_1402.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits)) {
        __Vtemp_1406[0U] = 0x20484954U;
        __Vtemp_1406[1U] = 0x204e4f54U;
        __Vtemp_1406[2U] = 0x203c2d2dU;
        __Vtemp_1406[3U] = 0x20U;
    } else {
        __Vtemp_1406[0U] = 0U;
        __Vtemp_1406[1U] = 0U;
        __Vtemp_1406[2U] = 0U;
        __Vtemp_1406[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_04_bge                                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits,
              104,__Vtemp_1406.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits)) {
        __Vtemp_1410[0U] = 0x20484954U;
        __Vtemp_1410[1U] = 0x204e4f54U;
        __Vtemp_1410[2U] = 0x203c2d2dU;
        __Vtemp_1410[3U] = 0x20U;
    } else {
        __Vtemp_1410[0U] = 0U;
        __Vtemp_1410[1U] = 0U;
        __Vtemp_1410[2U] = 0U;
        __Vtemp_1410[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_05_bltu                                  : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits,
              104,__Vtemp_1410.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits)) {
        __Vtemp_1414[0U] = 0x20484954U;
        __Vtemp_1414[1U] = 0x204e4f54U;
        __Vtemp_1414[2U] = 0x203c2d2dU;
        __Vtemp_1414[3U] = 0x20U;
    } else {
        __Vtemp_1414[0U] = 0U;
        __Vtemp_1414[1U] = 0U;
        __Vtemp_1414[2U] = 0U;
        __Vtemp_1414[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_06_bgeu                                  : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits,
              104,__Vtemp_1414.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits)) {
        __Vtemp_1418[0U] = 0x20484954U;
        __Vtemp_1418[1U] = 0x204e4f54U;
        __Vtemp_1418[2U] = 0x203c2d2dU;
        __Vtemp_1418[3U] = 0x20U;
    } else {
        __Vtemp_1418[0U] = 0U;
        __Vtemp_1418[1U] = 0U;
        __Vtemp_1418[2U] = 0U;
        __Vtemp_1418[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_07_beq_taken                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits,
              104,__Vtemp_1418.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits)) {
        __Vtemp_1422[0U] = 0x20484954U;
        __Vtemp_1422[1U] = 0x204e4f54U;
        __Vtemp_1422[2U] = 0x203c2d2dU;
        __Vtemp_1422[3U] = 0x20U;
    } else {
        __Vtemp_1422[0U] = 0U;
        __Vtemp_1422[1U] = 0U;
        __Vtemp_1422[2U] = 0U;
        __Vtemp_1422[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_08_beq_not_taken                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits,
              104,__Vtemp_1422.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits)) {
        __Vtemp_1426[0U] = 0x20484954U;
        __Vtemp_1426[1U] = 0x204e4f54U;
        __Vtemp_1426[2U] = 0x203c2d2dU;
        __Vtemp_1426[3U] = 0x20U;
    } else {
        __Vtemp_1426[0U] = 0U;
        __Vtemp_1426[1U] = 0U;
        __Vtemp_1426[2U] = 0U;
        __Vtemp_1426[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_09_bne_taken                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits,
              104,__Vtemp_1426.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits)) {
        __Vtemp_1430[0U] = 0x20484954U;
        __Vtemp_1430[1U] = 0x204e4f54U;
        __Vtemp_1430[2U] = 0x203c2d2dU;
        __Vtemp_1430[3U] = 0x20U;
    } else {
        __Vtemp_1430[0U] = 0U;
        __Vtemp_1430[1U] = 0U;
        __Vtemp_1430[2U] = 0U;
        __Vtemp_1430[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_10_bne_not_taken                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits,
              104,__Vtemp_1430.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits)) {
        __Vtemp_1434[0U] = 0x20484954U;
        __Vtemp_1434[1U] = 0x204e4f54U;
        __Vtemp_1434[2U] = 0x203c2d2dU;
        __Vtemp_1434[3U] = 0x20U;
    } else {
        __Vtemp_1434[0U] = 0U;
        __Vtemp_1434[1U] = 0U;
        __Vtemp_1434[2U] = 0U;
        __Vtemp_1434[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_11_blt_taken                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits,
              104,__Vtemp_1434.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits)) {
        __Vtemp_1438[0U] = 0x20484954U;
        __Vtemp_1438[1U] = 0x204e4f54U;
        __Vtemp_1438[2U] = 0x203c2d2dU;
        __Vtemp_1438[3U] = 0x20U;
    } else {
        __Vtemp_1438[0U] = 0U;
        __Vtemp_1438[1U] = 0U;
        __Vtemp_1438[2U] = 0U;
        __Vtemp_1438[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_12_blt_not_taken                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits,
              104,__Vtemp_1438.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits)) {
        __Vtemp_1442[0U] = 0x20484954U;
        __Vtemp_1442[1U] = 0x204e4f54U;
        __Vtemp_1442[2U] = 0x203c2d2dU;
        __Vtemp_1442[3U] = 0x20U;
    } else {
        __Vtemp_1442[0U] = 0U;
        __Vtemp_1442[1U] = 0U;
        __Vtemp_1442[2U] = 0U;
        __Vtemp_1442[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_13_bge_taken                             : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits,
              104,__Vtemp_1442.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits)) {
        __Vtemp_1446[0U] = 0x20484954U;
        __Vtemp_1446[1U] = 0x204e4f54U;
        __Vtemp_1446[2U] = 0x203c2d2dU;
        __Vtemp_1446[3U] = 0x20U;
    } else {
        __Vtemp_1446[0U] = 0U;
        __Vtemp_1446[1U] = 0U;
        __Vtemp_1446[2U] = 0U;
        __Vtemp_1446[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_14_bge_not_taken                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits,
              104,__Vtemp_1446.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits)) {
        __Vtemp_1450[0U] = 0x20484954U;
        __Vtemp_1450[1U] = 0x204e4f54U;
        __Vtemp_1450[2U] = 0x203c2d2dU;
        __Vtemp_1450[3U] = 0x20U;
    } else {
        __Vtemp_1450[0U] = 0U;
        __Vtemp_1450[1U] = 0U;
        __Vtemp_1450[2U] = 0U;
        __Vtemp_1450[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_15_bltu_taken                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits,
              104,__Vtemp_1450.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits)) {
        __Vtemp_1454[0U] = 0x20484954U;
        __Vtemp_1454[1U] = 0x204e4f54U;
        __Vtemp_1454[2U] = 0x203c2d2dU;
        __Vtemp_1454[3U] = 0x20U;
    } else {
        __Vtemp_1454[0U] = 0U;
        __Vtemp_1454[1U] = 0U;
        __Vtemp_1454[2U] = 0U;
        __Vtemp_1454[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_16_bltu_not_taken                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits,
              104,__Vtemp_1454.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits)) {
        __Vtemp_1458[0U] = 0x20484954U;
        __Vtemp_1458[1U] = 0x204e4f54U;
        __Vtemp_1458[2U] = 0x203c2d2dU;
        __Vtemp_1458[3U] = 0x20U;
    } else {
        __Vtemp_1458[0U] = 0U;
        __Vtemp_1458[1U] = 0U;
        __Vtemp_1458[2U] = 0U;
        __Vtemp_1458[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_17_bgeu_taken                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits,
              104,__Vtemp_1458.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits)) {
        __Vtemp_1462[0U] = 0x20484954U;
        __Vtemp_1462[1U] = 0x204e4f54U;
        __Vtemp_1462[2U] = 0x203c2d2dU;
        __Vtemp_1462[3U] = 0x20U;
    } else {
        __Vtemp_1462[0U] = 0U;
        __Vtemp_1462[1U] = 0U;
        __Vtemp_1462[2U] = 0U;
        __Vtemp_1462[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_18_bgeu_not_taken                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits,
              104,__Vtemp_1462.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits)) {
        __Vtemp_1466[0U] = 0x20484954U;
        __Vtemp_1466[1U] = 0x204e4f54U;
        __Vtemp_1466[2U] = 0x203c2d2dU;
        __Vtemp_1466[3U] = 0x20U;
    } else {
        __Vtemp_1466[0U] = 0U;
        __Vtemp_1466[1U] = 0U;
        __Vtemp_1466[2U] = 0U;
        __Vtemp_1466[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_19_equal_operands                        : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits,
              104,__Vtemp_1466.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits)) {
        __Vtemp_1470[0U] = 0x20484954U;
        __Vtemp_1470[1U] = 0x204e4f54U;
        __Vtemp_1470[2U] = 0x203c2d2dU;
        __Vtemp_1470[3U] = 0x20U;
    } else {
        __Vtemp_1470[0U] = 0U;
        __Vtemp_1470[1U] = 0U;
        __Vtemp_1470[2U] = 0U;
        __Vtemp_1470[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_20_signed_a_lt_b                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits,
              104,__Vtemp_1470.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits)) {
        __Vtemp_1474[0U] = 0x20484954U;
        __Vtemp_1474[1U] = 0x204e4f54U;
        __Vtemp_1474[2U] = 0x203c2d2dU;
        __Vtemp_1474[3U] = 0x20U;
    } else {
        __Vtemp_1474[0U] = 0U;
        __Vtemp_1474[1U] = 0U;
        __Vtemp_1474[2U] = 0U;
        __Vtemp_1474[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_21_signed_a_gt_b                         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits,
              104,__Vtemp_1474.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits)) {
        __Vtemp_1478[0U] = 0x20484954U;
        __Vtemp_1478[1U] = 0x204e4f54U;
        __Vtemp_1478[2U] = 0x203c2d2dU;
        __Vtemp_1478[3U] = 0x20U;
    } else {
        __Vtemp_1478[0U] = 0U;
        __Vtemp_1478[1U] = 0U;
        __Vtemp_1478[2U] = 0U;
        __Vtemp_1478[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_22_unsigned_a_lt_b                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits,
              104,__Vtemp_1478.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits)) {
        __Vtemp_1482[0U] = 0x20484954U;
        __Vtemp_1482[1U] = 0x204e4f54U;
        __Vtemp_1482[2U] = 0x203c2d2dU;
        __Vtemp_1482[3U] = 0x20U;
    } else {
        __Vtemp_1482[0U] = 0U;
        __Vtemp_1482[1U] = 0U;
        __Vtemp_1482[2U] = 0U;
        __Vtemp_1482[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_23_unsigned_a_gt_b                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits,
              104,__Vtemp_1482.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits)) {
        __Vtemp_1486[0U] = 0x20484954U;
        __Vtemp_1486[1U] = 0x204e4f54U;
        __Vtemp_1486[2U] = 0x203c2d2dU;
        __Vtemp_1486[3U] = 0x20U;
    } else {
        __Vtemp_1486[0U] = 0U;
        __Vtemp_1486[1U] = 0U;
        __Vtemp_1486[2U] = 0U;
        __Vtemp_1486[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_24_signed_unsigned_differ                : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits,
              104,__Vtemp_1486.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits)) {
        __Vtemp_1490[0U] = 0x20484954U;
        __Vtemp_1490[1U] = 0x204e4f54U;
        __Vtemp_1490[2U] = 0x203c2d2dU;
        __Vtemp_1490[3U] = 0x20U;
    } else {
        __Vtemp_1490[0U] = 0U;
        __Vtemp_1490[1U] = 0U;
        __Vtemp_1490[2U] = 0U;
        __Vtemp_1490[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_24a_differ_blt                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits,
              104,__Vtemp_1490.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits)) {
        __Vtemp_1494[0U] = 0x20484954U;
        __Vtemp_1494[1U] = 0x204e4f54U;
        __Vtemp_1494[2U] = 0x203c2d2dU;
        __Vtemp_1494[3U] = 0x20U;
    } else {
        __Vtemp_1494[0U] = 0U;
        __Vtemp_1494[1U] = 0U;
        __Vtemp_1494[2U] = 0U;
        __Vtemp_1494[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_24b_differ_bge                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits,
              104,__Vtemp_1494.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits)) {
        __Vtemp_1498[0U] = 0x20484954U;
        __Vtemp_1498[1U] = 0x204e4f54U;
        __Vtemp_1498[2U] = 0x203c2d2dU;
        __Vtemp_1498[3U] = 0x20U;
    } else {
        __Vtemp_1498[0U] = 0U;
        __Vtemp_1498[1U] = 0U;
        __Vtemp_1498[2U] = 0U;
        __Vtemp_1498[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_24c_differ_bltu                          : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits,
              104,__Vtemp_1498.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits)) {
        __Vtemp_1502[0U] = 0x20484954U;
        __Vtemp_1502[1U] = 0x204e4f54U;
        __Vtemp_1502[2U] = 0x203c2d2dU;
        __Vtemp_1502[3U] = 0x20U;
    } else {
        __Vtemp_1502[0U] = 0U;
        __Vtemp_1502[1U] = 0U;
        __Vtemp_1502[2U] = 0U;
        __Vtemp_1502[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_24d_differ_bgeu                          : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits,
              104,__Vtemp_1502.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits)) {
        __Vtemp_1506[0U] = 0x20484954U;
        __Vtemp_1506[1U] = 0x204e4f54U;
        __Vtemp_1506[2U] = 0x203c2d2dU;
        __Vtemp_1506[3U] = 0x20U;
    } else {
        __Vtemp_1506[0U] = 0U;
        __Vtemp_1506[1U] = 0U;
        __Vtemp_1506[2U] = 0U;
        __Vtemp_1506[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_19a_equal_beq                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits,
              104,__Vtemp_1506.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits)) {
        __Vtemp_1510[0U] = 0x20484954U;
        __Vtemp_1510[1U] = 0x204e4f54U;
        __Vtemp_1510[2U] = 0x203c2d2dU;
        __Vtemp_1510[3U] = 0x20U;
    } else {
        __Vtemp_1510[0U] = 0U;
        __Vtemp_1510[1U] = 0U;
        __Vtemp_1510[2U] = 0U;
        __Vtemp_1510[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_19b_equal_bne                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits,
              104,__Vtemp_1510.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits)) {
        __Vtemp_1514[0U] = 0x20484954U;
        __Vtemp_1514[1U] = 0x204e4f54U;
        __Vtemp_1514[2U] = 0x203c2d2dU;
        __Vtemp_1514[3U] = 0x20U;
    } else {
        __Vtemp_1514[0U] = 0U;
        __Vtemp_1514[1U] = 0U;
        __Vtemp_1514[2U] = 0U;
        __Vtemp_1514[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_19c_equal_blt                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits,
              104,__Vtemp_1514.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits)) {
        __Vtemp_1518[0U] = 0x20484954U;
        __Vtemp_1518[1U] = 0x204e4f54U;
        __Vtemp_1518[2U] = 0x203c2d2dU;
        __Vtemp_1518[3U] = 0x20U;
    } else {
        __Vtemp_1518[0U] = 0U;
        __Vtemp_1518[1U] = 0U;
        __Vtemp_1518[2U] = 0U;
        __Vtemp_1518[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_19d_equal_bge                            : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits,
              104,__Vtemp_1518.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits)) {
        __Vtemp_1522[0U] = 0x20484954U;
        __Vtemp_1522[1U] = 0x204e4f54U;
        __Vtemp_1522[2U] = 0x203c2d2dU;
        __Vtemp_1522[3U] = 0x20U;
    } else {
        __Vtemp_1522[0U] = 0U;
        __Vtemp_1522[1U] = 0U;
        __Vtemp_1522[2U] = 0U;
        __Vtemp_1522[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_19e_equal_bltu                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits,
              104,__Vtemp_1522.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits)) {
        __Vtemp_1526[0U] = 0x20484954U;
        __Vtemp_1526[1U] = 0x204e4f54U;
        __Vtemp_1526[2U] = 0x203c2d2dU;
        __Vtemp_1526[3U] = 0x20U;
    } else {
        __Vtemp_1526[0U] = 0U;
        __Vtemp_1526[1U] = 0U;
        __Vtemp_1526[2U] = 0U;
        __Vtemp_1526[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_19f_equal_bgeu                           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits,
              104,__Vtemp_1526.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits)) {
        __Vtemp_1530[0U] = 0x20484954U;
        __Vtemp_1530[1U] = 0x204e4f54U;
        __Vtemp_1530[2U] = 0x203c2d2dU;
        __Vtemp_1530[3U] = 0x20U;
    } else {
        __Vtemp_1530[0U] = 0U;
        __Vtemp_1530[1U] = 0U;
        __Vtemp_1530[2U] = 0U;
        __Vtemp_1530[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_25_small_positive_offset                 : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits,
              104,__Vtemp_1530.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits)) {
        __Vtemp_1534[0U] = 0x20484954U;
        __Vtemp_1534[1U] = 0x204e4f54U;
        __Vtemp_1534[2U] = 0x203c2d2dU;
        __Vtemp_1534[3U] = 0x20U;
    } else {
        __Vtemp_1534[0U] = 0U;
        __Vtemp_1534[1U] = 0U;
        __Vtemp_1534[2U] = 0U;
        __Vtemp_1534[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_26_small_negative_offset                 : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits,
              104,__Vtemp_1534.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits)) {
        __Vtemp_1538[0U] = 0x20484954U;
        __Vtemp_1538[1U] = 0x204e4f54U;
        __Vtemp_1538[2U] = 0x203c2d2dU;
        __Vtemp_1538[3U] = 0x20U;
    } else {
        __Vtemp_1538[0U] = 0U;
        __Vtemp_1538[1U] = 0U;
        __Vtemp_1538[2U] = 0U;
        __Vtemp_1538[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_27_max_positive_offset                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits,
              104,__Vtemp_1538.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits)) {
        __Vtemp_1542[0U] = 0x20484954U;
        __Vtemp_1542[1U] = 0x204e4f54U;
        __Vtemp_1542[2U] = 0x203c2d2dU;
        __Vtemp_1542[3U] = 0x20U;
    } else {
        __Vtemp_1542[0U] = 0U;
        __Vtemp_1542[1U] = 0U;
        __Vtemp_1542[2U] = 0U;
        __Vtemp_1542[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_28_min_negative_offset                   : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits,
              104,__Vtemp_1542.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits)) {
        __Vtemp_1546[0U] = 0x20484954U;
        __Vtemp_1546[1U] = 0x204e4f54U;
        __Vtemp_1546[2U] = 0x203c2d2dU;
        __Vtemp_1546[3U] = 0x20U;
    } else {
        __Vtemp_1546[0U] = 0U;
        __Vtemp_1546[1U] = 0U;
        __Vtemp_1546[2U] = 0U;
        __Vtemp_1546[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_29_forward                               : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits,
              104,__Vtemp_1546.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits)) {
        __Vtemp_1550[0U] = 0x20484954U;
        __Vtemp_1550[1U] = 0x204e4f54U;
        __Vtemp_1550[2U] = 0x203c2d2dU;
        __Vtemp_1550[3U] = 0x20U;
    } else {
        __Vtemp_1550[0U] = 0U;
        __Vtemp_1550[1U] = 0U;
        __Vtemp_1550[2U] = 0U;
        __Vtemp_1550[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_30_backward                              : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits,
              104,__Vtemp_1550.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits)) {
        __Vtemp_1554[0U] = 0x20484954U;
        __Vtemp_1554[1U] = 0x204e4f54U;
        __Vtemp_1554[2U] = 0x203c2d2dU;
        __Vtemp_1554[3U] = 0x20U;
    } else {
        __Vtemp_1554[0U] = 0U;
        __Vtemp_1554[1U] = 0U;
        __Vtemp_1554[2U] = 0U;
        __Vtemp_1554[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_31_taken_redirects                       : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits,
              104,__Vtemp_1554.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits)) {
        __Vtemp_1558[0U] = 0x20484954U;
        __Vtemp_1558[1U] = 0x204e4f54U;
        __Vtemp_1558[2U] = 0x203c2d2dU;
        __Vtemp_1558[3U] = 0x20U;
    } else {
        __Vtemp_1558[0U] = 0U;
        __Vtemp_1558[1U] = 0U;
        __Vtemp_1558[2U] = 0U;
        __Vtemp_1558[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_32_not_taken_no_redirect                 : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits,
              104,__Vtemp_1558.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits)) {
        __Vtemp_1562[0U] = 0x20484954U;
        __Vtemp_1562[1U] = 0x204e4f54U;
        __Vtemp_1562[2U] = 0x203c2d2dU;
        __Vtemp_1562[3U] = 0x20U;
    } else {
        __Vtemp_1562[0U] = 0U;
        __Vtemp_1562[1U] = 0U;
        __Vtemp_1562[2U] = 0U;
        __Vtemp_1562[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_33_taken_target_aligned                  : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits,
              104,__Vtemp_1562.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits)) {
        __Vtemp_1566[0U] = 0x20484954U;
        __Vtemp_1566[1U] = 0x204e4f54U;
        __Vtemp_1566[2U] = 0x203c2d2dU;
        __Vtemp_1566[3U] = 0x20U;
    } else {
        __Vtemp_1566[0U] = 0U;
        __Vtemp_1566[1U] = 0U;
        __Vtemp_1566[2U] = 0U;
        __Vtemp_1566[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_34_taken_target_misaligned               : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits,
              104,__Vtemp_1566.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits)) {
        __Vtemp_1570[0U] = 0x20484954U;
        __Vtemp_1570[1U] = 0x204e4f54U;
        __Vtemp_1570[2U] = 0x203c2d2dU;
        __Vtemp_1570[3U] = 0x20U;
    } else {
        __Vtemp_1570[0U] = 0U;
        __Vtemp_1570[1U] = 0U;
        __Vtemp_1570[2U] = 0U;
        __Vtemp_1570[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_35_misaligned_target_to_trap_vector      : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits,
              104,__Vtemp_1570.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits)) {
        __Vtemp_1574[0U] = 0x20484954U;
        __Vtemp_1574[1U] = 0x204e4f54U;
        __Vtemp_1574[2U] = 0x203c2d2dU;
        __Vtemp_1574[3U] = 0x20U;
    } else {
        __Vtemp_1574[0U] = 0U;
        __Vtemp_1574[1U] = 0U;
        __Vtemp_1574[2U] = 0U;
        __Vtemp_1574[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_36_ifid_flushed_after_redirect           : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits,
              104,__Vtemp_1574.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits)) {
        __Vtemp_1578[0U] = 0x20484954U;
        __Vtemp_1578[1U] = 0x204e4f54U;
        __Vtemp_1578[2U] = 0x203c2d2dU;
        __Vtemp_1578[3U] = 0x20U;
    } else {
        __Vtemp_1578[0U] = 0U;
        __Vtemp_1578[1U] = 0U;
        __Vtemp_1578[2U] = 0U;
        __Vtemp_1578[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_36b_idex_flushed_after_redirect          : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits,
              104,__Vtemp_1578.data());
    if ((0U == vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits)) {
        __Vtemp_1582[0U] = 0x20484954U;
        __Vtemp_1582[1U] = 0x204e4f54U;
        __Vtemp_1582[2U] = 0x203c2d2dU;
        __Vtemp_1582[3U] = 0x20U;
    } else {
        __Vtemp_1582[0U] = 0U;
        __Vtemp_1582[1U] = 0U;
        __Vtemp_1582[2U] = 0U;
        __Vtemp_1582[3U] = 0U;
    }
    VL_WRITEF("  FC_BR_DIAG_not_taken_misaligned_target         : %0#%s\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits,
              104,__Vtemp_1582.data());
    ++(vlSymsp->__Vcoverage[5046]);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit = 0U;
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [1U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [2U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [3U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [4U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [5U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [6U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [7U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [8U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [9U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0xaU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0xbU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0xcU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0xdU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0xeU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0xfU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x10U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x11U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x12U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x13U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x14U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x15U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x16U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x17U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x18U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x19U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x1aU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x1bU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x1cU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x1dU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x1eU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x1fU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x20U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x21U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x22U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x23U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x24U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x25U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x26U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x27U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x28U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x29U])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    if ((0U < vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
         [0x2aU])) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit);
        ++(vlSymsp->__Vcoverage[6044]);
    } else {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    ++(vlSymsp->__Vcoverage[6046]);
    vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__unnamedblk4__DOT__i = 0x2cU;
    VL_WRITEF("\n============================================================\n  MEMORY FUNCTIONAL COVERAGE REPORT\n  (%0# / 43 bins hit = %0.1f%%)\n------------------------------------------------------------\n  [Group A] Instructions\n    FC_MEM_01 (LB)                  : %0#\n    FC_MEM_02 (LH)                  : %0#\n    FC_MEM_03 (LW)                  : %0#\n    FC_MEM_04 (LBU)                 : %0#\n    FC_MEM_05 (LHU)                 : %0#\n    FC_MEM_06 (SB)                  : %0#\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit,
              64,((100.0 * VL_ITOR_D_I(32, vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__unnamedblk3__DOT__bins_hit)) 
                  / 43.0),32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [1U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [2U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [3U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [4U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [5U]);
    VL_WRITEF("    FC_MEM_07 (SH)                  : %0#\n    FC_MEM_08 (SW)                  : %0#\n  [Group B] Size & Signedness\n    FC_MEM_09 (Byte access)         : %0#\n    FC_MEM_10 (Halfword access)     : %0#\n    FC_MEM_11 (Word access)         : %0#\n    FC_MEM_12 (Signed byte load)    : %0#\n    FC_MEM_13 (Unsigned byte load)  : %0#\n    FC_MEM_14 (Signed half load)    : %0#\n    FC_MEM_15 (Unsigned half load)  : %0#\n  [Group C] Alignment\n    FC_MEM_16 (Aligned byte)        : %0#\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [6U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [7U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [8U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [9U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0xaU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0xbU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0xcU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0xdU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0xeU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0xfU]);
    VL_WRITEF("    FC_MEM_17 (Aligned halfword)    : %0#\n    FC_MEM_18 (Aligned word)        : %0#\n    FC_MEM_19 (Misaligned halfword) : %0#\n    FC_MEM_20 (Misaligned word)     : %0#\n  [Group D] Load Data Scenarios\n    FC_MEM_21 (LB MSB=1)            : %0#\n    FC_MEM_22 (LB MSB=0)            : %0#\n    FC_MEM_23 (LBU)                 : %0#\n    FC_MEM_24 (LH MSB=1)            : %0#\n    FC_MEM_25 (LH MSB=0)            : %0#\n    FC_MEM_26 (LHU)                 : %0#\n    FC_MEM_27 (Load zero)           : %0#\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x10U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x11U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x12U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x13U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x14U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x15U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x16U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x17U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x18U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x19U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x1aU]);
    VL_WRITEF("    FC_MEM_28 (Load all ones)       : %0#\n  [Group E] Pipeline & Exceptions\n    FC_MEM_29 (Valid load in MEM)   : %0#\n    FC_MEM_30 (Store retired in WB) : %0#\n    FC_MEM_31 (Load rd != x0)       : %0#\n    FC_MEM_32 (Load to x0)          : %0#\n    FC_MEM_33 (Back-to-back mem ops): %0#\n    FC_MEM_34 (Misaligned load)     : %0#\n    FC_MEM_35 (Misaligned store)    : %0#\n    FC_MEM_36 (Misaligned -> trap)  : %0#\n    FC_MEM_37 (Store zero)          : %0#\n    FC_MEM_38 (Store all ones)      : %0#\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x1bU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x1cU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x1dU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x1eU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x1fU],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x20U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x21U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x22U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x23U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x24U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x25U]);
    VL_WRITEF("  [Group F] Memory Interactions\n    FC_MEM_39 (Store->load same adr): %0#\n    FC_MEM_40 (Load->store adjacent): %0#\n    FC_MEM_41 (Access at addr 0)    : %0#\n    FC_MEM_42 (Last dmem word)      : %0#\n    FC_MEM_43 (Beyond dmem size)    : %0#\n============================================================\n",
              32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x26U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x27U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x28U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x29U],32,vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__cov_cnt
              [0x2aU]);
    ++(vlSymsp->__Vcoverage[6047]);
}
