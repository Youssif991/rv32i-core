// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_core.h for the primary calling header

#ifndef VERILATED_VTB_CORE___024ROOT_H_
#define VERILATED_VTB_CORE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_core___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_core__DOT__clk;
        CData/*0:0*/ tb_core__DOT__rst_n;
        CData/*0:0*/ tb_core__DOT__check_stall_count;
        CData/*0:0*/ tb_core__DOT__check_mispredicts;
        CData/*0:0*/ tb_core__DOT__dut__DOT__stall_if;
        CData/*0:0*/ tb_core__DOT__dut__DOT__stall_id;
        CData/*0:0*/ tb_core__DOT__dut__DOT__bubble_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__jump_taken_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__exception_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__target_misaligned_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__redirect_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__mispredict_ex;
        CData/*0:0*/ tb_core__DOT__dut__DOT__bp_update_en;
        CData/*0:0*/ tb_core__DOT__dut__DOT__ifid_valid_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__ifid_pred_taken_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__idex_valid_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__idex_pred_taken_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__idex_rs1_addr_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__idex_rs2_addr_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__idex_rd_addr_q;
        CData/*1:0*/ tb_core__DOT__dut__DOT__fwd_a_sel;
        CData/*1:0*/ tb_core__DOT__dut__DOT__fwd_b_sel;
        CData/*0:0*/ tb_core__DOT__dut__DOT__exmem_valid_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__exmem_rd_addr_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT__memwb_valid_q;
        CData/*4:0*/ tb_core__DOT__dut__DOT__memwb_rd_addr_q;
        CData/*0:0*/ tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write;
        CData/*0:0*/ tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write;
        CData/*0:0*/ tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read;
        CData/*0:0*/ tb_core__DOT__dut__DOT__bp_inst__DOT__upd_hit;
        CData/*0:0*/ __Vdlyvval__tb_core__DOT__clk__v0;
        CData/*0:0*/ __Vdlyvset__tb_core__DOT__clk__v0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_core__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ tb_core__DOT__trace_fd;
        IData/*31:0*/ tb_core__DOT__max_cycles;
        IData/*31:0*/ tb_core__DOT__cycle_count;
        IData/*31:0*/ tb_core__DOT__expected_stalls;
        IData/*31:0*/ tb_core__DOT__stall_count;
        IData/*31:0*/ tb_core__DOT__expected_mispredicts;
        IData/*31:0*/ tb_core__DOT__perf_instrs;
        IData/*31:0*/ tb_core__DOT__perf_branches;
        IData/*31:0*/ tb_core__DOT__perf_br_taken;
        IData/*31:0*/ tb_core__DOT__perf_br_mispred;
        IData/*31:0*/ tb_core__DOT__perf_jumps;
        IData/*31:0*/ tb_core__DOT__perf_jmp_mispred;
        IData/*31:0*/ tb_core__DOT__dut__DOT__jump_target_ex;
        IData/*31:0*/ tb_core__DOT__dut__DOT__redirect_target_ex;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ifid_pc_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ifid_instr_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ifid_pred_target_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_imm;
        IData/*21:0*/ tb_core__DOT__dut__DOT__id_ctrl;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_pc_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_rs1_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_rs2_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_imm_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__idex_pred_target_q;
        IData/*21:0*/ tb_core__DOT__dut__DOT__idex_ctrl_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_alu_result;
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_alu_result_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_pc4_q;
    };
    struct {
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_fwd_data;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_wb_data_q;
        IData/*21:0*/ tb_core__DOT__dut__DOT__exmem_ctrl_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__exmem_store_data_q;
        IData/*21:0*/ tb_core__DOT__dut__DOT__memwb_ctrl_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_alu_result_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_mem_rdata_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_pc4_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_store_addr_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__memwb_store_data_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__bp_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        IData/*31:0*/ tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d;
        IData/*31:0*/ tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a;
        IData/*31:0*/ tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word;
        IData/*31:0*/ tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*0:0*/, 64> tb_core__DOT__dut__DOT__bp_inst__DOT__btb_valid_q;
        VlUnpacked<IData/*23:0*/, 64> tb_core__DOT__dut__DOT__bp_inst__DOT__btb_tag_q;
        VlUnpacked<IData/*31:0*/, 4096> tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem;
        VlUnpacked<IData/*31:0*/, 31> tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs;
        VlUnpacked<CData/*7:0*/, 16384> tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem;
        VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    };
    std::string tb_core__DOT__program_hex;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h3f7a0a5b__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_core___024root(Vtb_core__Syms* symsp, const char* v__name);
    ~Vtb_core___024root();
    VL_UNCOPYABLE(Vtb_core___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
